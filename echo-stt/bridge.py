#!/usr/bin/env python3
"""Wyoming speech-to-text server that hands audio to a local whisper.cpp server.

Home Assistant talks Wyoming to this bridge (TCP 10300). For each request the
bridge collects the audio, wraps it in a WAV file and posts it to
whisper.cpp's `whisper-server` (HTTP, 127.0.0.1 only), which keeps the model
loaded so each request only pays for the transcription itself.
"""

import argparse
import asyncio
import io
import json
import logging
import time
import urllib.request
import uuid
import wave
from functools import partial

from wyoming.asr import Transcribe, Transcript
from wyoming.audio import AudioChunk, AudioChunkConverter, AudioStart, AudioStop
from wyoming.event import Event
from wyoming.info import AsrModel, AsrProgram, Attribution, Describe, Info
from wyoming.server import AsyncEventHandler, AsyncServer

_LOGGER = logging.getLogger("echo-stt")

RATE, WIDTH, CHANNELS = 16000, 2, 1


def build_info(model_name: str, language: str) -> Info:
    attribution = Attribution(name="ggml-org", url="https://github.com/ggml-org/whisper.cpp")
    return Info(
        asr=[
            AsrProgram(
                name="whisper.cpp",
                description="whisper.cpp built for the N5050 (AVX only)",
                attribution=attribution,
                installed=True,
                version="1.0",
                models=[
                    AsrModel(
                        name=model_name,
                        description=model_name,
                        attribution=attribution,
                        installed=True,
                        languages=[language],
                        version="1.0",
                    )
                ],
            )
        ]
    )


def audio_ctx_for(seconds: float, margin: int) -> int:
    """Encoder context for this much audio (whisper.cpp: 1500 = 30 s, 50 per second).

    Whisper pads every request to 30 s, so a 3 s command costs as much as a 30 s
    one. Shrinking the context to the audio's length (plus a margin, rounded up
    to a multiple of 64) makes short commands several times faster.
    """
    ctx = int(seconds * 50) + margin
    ctx = ((ctx + 63) // 64) * 64
    return max(256, min(1500, ctx))


def post_wav(
    url: str,
    wav_bytes: bytes,
    language: str,
    timeout: float,
    audio_ctx: int,
    temperature_inc: float,
    prompt: str,
) -> str:
    """Send one WAV to whisper-server's /inference endpoint, return the text."""
    boundary = uuid.uuid4().hex
    # Temperature fallback: on an unsure decode whisper re-decodes at
    # temperature 0, inc, 2*inc, ... up to 1.0. Its default (0.2) means up to 6
    # tries, which on the N5050 turned a 3 s "Who are you?" into a 60 s
    # timeout. 0.6 = two tries (0.0 and 0.6); 0 = one try.
    fields = {
        "response_format": "json",
        "temperature": "0.0",
        "temperature_inc": str(temperature_inc),
        "language": language,
        # Do not turn breaths and room noise into words ("you", "War.").
        "suppress_nst": "true",
    }
    if prompt:
        # Biases Whisper towards the words a smart speaker hears.
        fields["prompt"] = prompt
    if audio_ctx > 0:
        fields["audio_ctx"] = str(audio_ctx)
    body = io.BytesIO()
    for name, value in fields.items():
        body.write(
            f'--{boundary}\r\nContent-Disposition: form-data; name="{name}"\r\n\r\n{value}\r\n'.encode()
        )
    body.write(
        f'--{boundary}\r\nContent-Disposition: form-data; name="file"; filename="audio.wav"\r\n'
        "Content-Type: audio/wav\r\n\r\n".encode()
    )
    body.write(wav_bytes)
    body.write(f"\r\n--{boundary}--\r\n".encode())

    request = urllib.request.Request(
        url,
        data=body.getvalue(),
        headers={"Content-Type": f"multipart/form-data; boundary={boundary}"},
        method="POST",
    )
    with urllib.request.urlopen(request, timeout=timeout) as response:
        result = json.loads(response.read().decode("utf-8"))
    return str(result.get("text", "")).strip()


class Handler(AsyncEventHandler):
    def __init__(self, info: Info, args: argparse.Namespace, *rest) -> None:
        super().__init__(*rest)
        self.info = info
        self.args = args
        self.language = args.language
        self.converter = AudioChunkConverter(rate=RATE, width=WIDTH, channels=CHANNELS)
        self.audio = bytearray()

    async def handle_event(self, event: Event) -> bool:
        if Describe.is_type(event.type):
            await self.write_event(self.info.event())
            return True

        if Transcribe.is_type(event.type):
            transcribe = Transcribe.from_event(event)
            if transcribe.language:
                self.language = transcribe.language
            return True

        if AudioStart.is_type(event.type):
            self.audio = bytearray()
            return True

        if AudioChunk.is_type(event.type):
            chunk = self.converter.convert(AudioChunk.from_event(event))
            self.audio.extend(chunk.audio)
            return True

        if AudioStop.is_type(event.type):
            wav = io.BytesIO()
            with wave.open(wav, "wb") as wav_file:
                wav_file.setframerate(RATE)
                wav_file.setsampwidth(WIDTH)
                wav_file.setnchannels(CHANNELS)
                wav_file.writeframes(bytes(self.audio))

            seconds = len(self.audio) / (RATE * WIDTH * CHANNELS)
            if seconds < self.args.min_seconds:
                _LOGGER.info("%.1f s of audio: too short, ignored", seconds)
                await self.write_event(Transcript(text="", language=self.language).event())
                return False
            audio_ctx = 0 if self.args.full_context else audio_ctx_for(seconds, self.args.ctx_margin)
            start = time.monotonic()
            try:
                text = await asyncio.to_thread(
                    post_wav,
                    self.args.whisper_url,
                    wav.getvalue(),
                    self.language,
                    self.args.timeout,
                    audio_ctx,
                    self.args.fallback_step,
                    self.args.prompt,
                )
            except Exception as err:  # noqa: BLE001 - report and send an empty transcript
                _LOGGER.error("whisper-server request failed: %s", err)
                text = ""
            _LOGGER.info(
                "%.1f s of audio (ctx %s) -> %.1f s: %r",
                seconds,
                audio_ctx or "full",
                time.monotonic() - start,
                text,
            )
            await self.write_event(Transcript(text=text, language=self.language).event())
            return False

        return True


async def main() -> None:
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("--uri", default="tcp://0.0.0.0:10300")
    parser.add_argument("--whisper-url", default="http://127.0.0.1:8910/inference")
    parser.add_argument("--language", default="en")
    parser.add_argument("--model-name", default="base.en")
    parser.add_argument("--timeout", type=float, default=60.0)
    parser.add_argument("--ctx-margin", type=int, default=128, help="extra encoder context beyond the audio's length")
    parser.add_argument(
        "--fallback-step",
        type=float,
        default=0.6,
        help="whisper temperature_inc: 0.6 = two tries (default), 0 = one try, 0.2 = whisper's six",
    )
    parser.add_argument(
        "--min-seconds", type=float, default=1.0, help="ignore shorter audio instead of transcribing it"
    )
    parser.add_argument(
        "--prompt",
        default=(
            "Voice commands to a smart speaker. What time is it? Set a timer for five minutes. "
            "What's the weather? Turn on the kitchen lights. Who are you?"
        ),
        help="hint text for Whisper ('' to turn off)",
    )
    parser.add_argument("--full-context", action="store_true", help="always use the full 30 s window (slow, original behaviour)")
    parser.add_argument("--debug", action="store_true")
    args = parser.parse_args()

    logging.basicConfig(level=logging.DEBUG if args.debug else logging.INFO)
    info = build_info(args.model_name, args.language)
    _LOGGER.info("Listening on %s, forwarding to %s", args.uri, args.whisper_url)
    server = AsyncServer.from_uri(args.uri)
    await server.run(partial(Handler, info, args))


if __name__ == "__main__":
    asyncio.run(main())
