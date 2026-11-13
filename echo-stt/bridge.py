#!/usr/bin/env python3
"""Wyoming speech-to-text server for the Echo Dot, tuned for the N5050 laptop.

Home Assistant talks Wyoming to this bridge (TCP 10300). For each request the
bridge collects the audio, trims the silence off both ends and hands it to one
of two engines:

  moonshine (default)  Moonshine v2 through sherpa-onnx, inside this process.
  parakeet             Parakeet TDT 0.6B v3 through sherpa-onnx: most accurate, ~1 GB, slower.
  parakeet110m         Parakeet TDT-CTC 110M through sherpa-onnx: close to it, ~300-400 MB, fast.
                       Built for short live commands: its cost grows with the
                       length of the speech, not a fixed 30 s window.
  whisper              whisper.cpp's whisper-server on 127.0.0.1:8910 (the
                       previous setup, kept as a fallback).

Only one request is transcribed at a time. When a newer request arrives while
an older one is still waiting its turn, the older one is dropped (it gets an
empty transcript), so a stuck long recording cannot make the next question
wait behind it.
"""

import argparse
import asyncio
import io
import json
import logging
import math
import re
from difflib import SequenceMatcher, get_close_matches
import time
import urllib.request
import uuid
import wave
from array import array
from functools import partial
from pathlib import Path

from wyoming.asr import Transcribe, Transcript
from wyoming.audio import AudioChunk, AudioChunkConverter, AudioStart, AudioStop
from wyoming.event import Event
from wyoming.info import AsrModel, AsrProgram, Attribution, Describe, Info
from wyoming.server import AsyncEventHandler, AsyncServer

_LOGGER = logging.getLogger("echo-stt")

RATE, WIDTH, CHANNELS = 16000, 2, 1
BYTES_PER_SECOND = RATE * WIDTH * CHANNELS


# --------------------------------------------------------------------------- audio


def trim_silence(
    pcm: bytes,
    frame_ms: int = 30,
    pad_before: float = 0.3,
    pad_after: float = 0.4,
    min_level: float = 150.0,
) -> bytes:
    """Cut the quiet parts off both ends of 16 kHz 16-bit mono audio.

    A frame counts as speech when its loudness (RMS) is well above the
    recording's own background level (its quietest tenth) and above a small
    absolute floor. Everything from the first to the last speech frame is kept,
    plus a little padding. If nothing qualifies the audio is returned as is, so
    a quiet speaker is never cut to nothing.
    """
    samples = array("h")
    samples.frombytes(pcm[: len(pcm) - len(pcm) % 2])
    frame = RATE * frame_ms // 1000
    count = len(samples) // frame
    if count < 4:
        return pcm
    levels = []
    for i in range(count):
        chunk = samples[i * frame : (i + 1) * frame]
        levels.append(math.sqrt(sum(s * s for s in chunk) / frame))
    ordered = sorted(levels)
    background = ordered[count // 10]
    peak = ordered[-1]
    threshold = max(min_level, background * 3.0, peak * 0.08)
    voiced = [i for i, level in enumerate(levels) if level >= threshold]
    if not voiced:
        return pcm
    first = max(0, voiced[0] * frame - int(pad_before * RATE))
    last = min(len(samples), (voiced[-1] + 1) * frame + int(pad_after * RATE))
    return samples[first:last].tobytes()


def to_wav(pcm: bytes) -> bytes:
    out = io.BytesIO()
    with wave.open(out, "wb") as wav_file:
        wav_file.setframerate(RATE)
        wav_file.setsampwidth(WIDTH)
        wav_file.setnchannels(CHANNELS)
        wav_file.writeframes(pcm)
    return out.getvalue()


# --------------------------------------------------------------------------- corrections

# Known mishearings of smart-speaker phrases, fixed before Home Assistant sees
# the text. Moonshine takes no hint prompt, so "set a timer" can come out as
# "set up for". Add your own in /etc/echo-stt-fixes.txt, one per line:
#     wrong words => right words        (a Python regex, case is ignored)
_NUMBER = r"(?:\d|an? |half|one|two|three|four|five|six|seven|eight|nine|ten|eleven|twelve|fifteen|twenty|thirty|forty|fifty|sixty|ninety)"
DEFAULT_FIXES = [
    (r"\bwhats\b", "what's"),
    (r"^(?:set|said|sit|sat|send) (?:up|a time|at time|up a|a tie|uh|of|it) (?:for|to) (?=" + _NUMBER + ")", "set a timer for "),
    (r"^(?:set|start) (?:up|a) timer\b", "set a timer"),
    (r"^(?:set|said|sit) (?:alarm|an alarm|a larm)\b", "set an alarm"),
    (r"\bcancel (?:the|my) time\b", r"cancel the timer"),
    (r"\b(?:how much|how long) time is (?:left|lift) on (?:the|my) time\b", "how much time is left on the timer"),
    (r"\bwhat(?:'s| is) the (?:whether|wetter|leather)\b", "what's the weather"),
]


def load_fixes(path: str) -> list:
    rules = list(DEFAULT_FIXES)
    file = Path(path)
    if file.is_file():
        for number, line in enumerate(file.read_text().splitlines(), 1):
            line = line.strip()
            if not line or line.startswith("#"):
                continue
            if "=>" not in line:
                _LOGGER.warning("%s line %d has no '=>', skipped", path, number)
                continue
            wrong, right = (part.strip() for part in line.split("=>", 1))
            rules.append((wrong, right))
    compiled = []
    for wrong, right in rules:
        try:
            compiled.append((re.compile(wrong, re.IGNORECASE), right))
        except re.error as err:
            _LOGGER.warning("bad fix %r skipped: %s", wrong, err)
    return compiled


def apply_fixes(text: str, fixes: list) -> str:
    for pattern, right in fixes:
        text = pattern.sub(right, text)
    return text


# --------------------------------------------------------------------------- fuzzy snapping

# Start-of-command phrases Home Assistant's built-in commands understand. A
# transcript whose first words are close to one of these (but not exact) has
# them replaced; the rest of the sentence is kept. Add your own command starts
# in /etc/echo-stt-phrases.txt, and device/room names (one per line, under a
# "[names]" line) so "turn on the kitchen like" snaps to "kitchen light".
DEFAULT_PHRASES = [
    "set a timer for", "cancel the timer", "cancel my timer", "pause the timer",
    "resume the timer", "how much time is left on the timer", "how much time is left",
    "turn on the", "turn off the", "turn on", "turn off",
    "what's the weather", "what is the weather", "what's the temperature",
    "what time is it", "what's the date", "what day is it",
    "pause the music", "resume the music", "stop the music", "next track", "previous track",
    "volume up", "volume down", "set the volume to",
    "add", "remove",
]


def _words(text: str) -> list:
    return re.sub(r"[^\w' ]+", " ", text.lower()).split()


class Snapper:
    def __init__(self, path: str, threshold: float, margin: float = 0.04) -> None:
        self.threshold = threshold
        self.margin = margin
        phrases, names = list(DEFAULT_PHRASES), []
        file = Path(path)
        if file.is_file():
            target = phrases
            for line in file.read_text().splitlines():
                line = line.strip().lower()
                if not line or line.startswith("#"):
                    continue
                if line == "[names]":
                    target = names
                    continue
                if line == "[phrases]":
                    target = phrases
                    continue
                target.append(line)
        self.phrases = sorted({" ".join(_words(p)) for p in phrases if _words(p)}, key=len, reverse=True)
        self.names = sorted({" ".join(_words(n)) for n in names if _words(n)})

    def snap(self, text: str) -> str:
        if self.threshold <= 0:
            return text
        words = _words(text)
        if not words:
            return text
        joined = " ".join(words)
        # Already starts with a real command: leave the start alone.
        if any(joined == p or joined.startswith(p + " ") for p in self.phrases if " " in p):
            return self.snap_name(words, text)
        scored = []
        for phrase in self.phrases:
            if " " not in phrase:
                continue  # single words ("add") are too easy to match wrongly
            size = len(phrase.split())
            best = (0.0, 0)
            for take in (size - 1, size, size + 1):
                if take < 1 or take > len(words):
                    continue
                ratio = SequenceMatcher(None, " ".join(words[:take]), phrase).ratio()
                best = max(best, (ratio, take))
            scored.append((best[0], phrase, best[1]))
        scored.sort(reverse=True)
        if not scored or scored[0][0] < self.threshold:
            return self.snap_name(words, text)
        if len(scored) > 1 and scored[0][0] - scored[1][0] < self.margin and scored[1][1] != scored[0][1]:
            if not (scored[0][1].startswith(scored[1][1]) or scored[1][1].startswith(scored[0][1])):
                return self.snap_name(words, text)  # two different commands about equally close
        _, phrase, take = scored[0]
        return self.snap_name(phrase.split() + words[take:], text)

    def snap_name(self, words: list, original: str) -> str:
        """Snap the words after 'turn on/off (the)' to the closest known name."""
        if self.names:
            for lead in (["turn", "on", "the"], ["turn", "off", "the"], ["turn", "on"], ["turn", "off"]):
                if words[: len(lead)] == lead and len(words) > len(lead):
                    rest = " ".join(words[len(lead):])
                    if rest not in self.names:
                        match = get_close_matches(rest, self.names, n=1, cutoff=0.8)
                        if match:
                            words = lead + match[0].split()
                    break
        new = " ".join(words)
        return original if new == " ".join(_words(original)) else new


# --------------------------------------------------------------------------- engines


class MoonshineEngine:
    """Moonshine v2 (sherpa-onnx), loaded once and kept in memory."""

    program = "moonshine"
    description = "Moonshine v2 via sherpa-onnx, on the N5050"
    url = "https://github.com/moonshine-ai/moonshine"

    def __init__(self, args: argparse.Namespace) -> None:
        import sherpa_onnx  # imported here so the whisper engine does not need it

        folder = Path(args.moonshine_dir)
        for name in ("encoder_model.ort", "decoder_model_merged.ort", "tokens.txt"):
            if not (folder / name).is_file():
                raise SystemExit(f"Moonshine model file missing: {folder / name}")
        start = time.monotonic()
        self.recognizer = sherpa_onnx.OfflineRecognizer.from_moonshine_v2(
            encoder=str(folder / "encoder_model.ort"),
            decoder=str(folder / "decoder_model_merged.ort"),
            tokens=str(folder / "tokens.txt"),
            num_threads=args.threads,
        )
        _LOGGER.info("Moonshine model %s loaded in %.1f s", folder.name, time.monotonic() - start)

    def transcribe(self, pcm: bytes, seconds: float, language: str) -> tuple[str, str]:
        samples = array("h")
        samples.frombytes(pcm)
        floats = [s / 32768.0 for s in samples]
        stream = self.recognizer.create_stream()
        stream.accept_waveform(RATE, floats)
        self.recognizer.decode_stream(stream)
        return stream.result.text.strip(), ""


class ParakeetEngine:
    """NVIDIA Parakeet TDT 0.6B v3 (int8) via sherpa-onnx: the most accurate local option, heavier than Moonshine."""

    program = "parakeet"
    description = "Parakeet TDT 0.6B v3 via sherpa-onnx, on the N5050"
    url = "https://huggingface.co/nvidia/parakeet-tdt-0.6b-v3"

    def __init__(self, args: argparse.Namespace) -> None:
        import sherpa_onnx

        folder = Path(args.parakeet_dir)
        names = ("encoder.int8.onnx", "decoder.int8.onnx", "joiner.int8.onnx", "tokens.txt")
        for name in names:
            if not (folder / name).is_file():
                raise SystemExit(f"Parakeet model file missing: {folder / name}")
        start = time.monotonic()
        self.recognizer = sherpa_onnx.OfflineRecognizer.from_transducer(
            encoder=str(folder / names[0]),
            decoder=str(folder / names[1]),
            joiner=str(folder / names[2]),
            tokens=str(folder / names[3]),
            num_threads=args.threads,
            model_type="nemo_transducer",
        )
        _LOGGER.info("Parakeet model %s loaded in %.1f s", folder.name, time.monotonic() - start)

    def transcribe(self, pcm: bytes, seconds: float, language: str) -> tuple[str, str]:
        samples = array("h")
        samples.frombytes(pcm)
        stream = self.recognizer.create_stream()
        stream.accept_waveform(RATE, [s / 32768.0 for s in samples])
        self.recognizer.decode_stream(stream)
        return stream.result.text.strip(), ""


class Parakeet110mEngine:
    """NVIDIA Parakeet TDT-CTC 110M (int8, CTC head) via sherpa-onnx: nearly the 0.6B's accuracy at a fifth the size."""

    program = "parakeet110m"
    description = "Parakeet TDT-CTC 110M via sherpa-onnx, on the N5050"
    url = "https://huggingface.co/nvidia/parakeet-tdt_ctc-110m"

    def __init__(self, args: argparse.Namespace) -> None:
        import sherpa_onnx

        folder = Path(args.parakeet110m_dir)
        model = folder / "model.int8.onnx"
        if not model.is_file():
            model = folder / "model.onnx"
        for path in (model, folder / "tokens.txt"):
            if not path.is_file():
                raise SystemExit(f"Parakeet 110M model file missing: {path}")
        start = time.monotonic()
        self.recognizer = sherpa_onnx.OfflineRecognizer.from_nemo_ctc(
            model=str(model), tokens=str(folder / "tokens.txt"), num_threads=args.threads
        )
        _LOGGER.info("Parakeet 110M model %s loaded in %.1f s", folder.name, time.monotonic() - start)

    def transcribe(self, pcm: bytes, seconds: float, language: str) -> tuple[str, str]:
        samples = array("h")
        samples.frombytes(pcm)
        stream = self.recognizer.create_stream()
        stream.accept_waveform(RATE, [s / 32768.0 for s in samples])
        self.recognizer.decode_stream(stream)
        return stream.result.text.strip(), ""


class WhisperEngine:
    """whisper.cpp's whisper-server over HTTP on 127.0.0.1 (the previous setup)."""

    program = "whisper.cpp"
    description = "whisper.cpp built for the N5050 (AVX only)"
    url = "https://github.com/ggml-org/whisper.cpp"

    def __init__(self, args: argparse.Namespace) -> None:
        self.args = args

    @staticmethod
    def audio_ctx_for(seconds: float, margin: int) -> int:
        """Encoder context for this much audio (1500 = 30 s, 50 per second).

        Whisper pads every request to 30 s, so a 3 s command costs as much as a
        30 s one. Shrinking the context to the audio's length (plus a margin,
        rounded up to a multiple of 64) makes short commands several times faster.
        """
        ctx = int(seconds * 50) + margin
        ctx = ((ctx + 63) // 64) * 64
        return max(256, min(1500, ctx))

    def transcribe(self, pcm: bytes, seconds: float, language: str) -> tuple[str, str]:
        args = self.args
        audio_ctx = 0 if args.full_context else self.audio_ctx_for(seconds, args.ctx_margin)
        # Temperature fallback: 0.6 = two tries (0.0 and 0.6); 0 = one try.
        fields = {
            "response_format": "json",
            "temperature": "0.0",
            "temperature_inc": str(args.fallback_step),
            "language": language,
            "suppress_nst": "true",  # breaths and room noise are not words
        }
        if args.prompt:
            fields["prompt"] = args.prompt
        if audio_ctx > 0:
            fields["audio_ctx"] = str(audio_ctx)
        boundary = uuid.uuid4().hex
        body = io.BytesIO()
        for name, value in fields.items():
            body.write(
                f'--{boundary}\r\nContent-Disposition: form-data; name="{name}"\r\n\r\n{value}\r\n'.encode()
            )
        body.write(
            f'--{boundary}\r\nContent-Disposition: form-data; name="file"; filename="audio.wav"\r\n'
            "Content-Type: audio/wav\r\n\r\n".encode()
        )
        body.write(to_wav(pcm))
        body.write(f"\r\n--{boundary}--\r\n".encode())
        request = urllib.request.Request(
            args.whisper_url,
            data=body.getvalue(),
            headers={"Content-Type": f"multipart/form-data; boundary={boundary}"},
            method="POST",
        )
        with urllib.request.urlopen(request, timeout=args.timeout) as response:
            result = json.loads(response.read().decode("utf-8"))
        return str(result.get("text", "")).strip(), f"ctx {audio_ctx or 'full'}"


def build_info(engine, model_name: str, language: str) -> Info:
    attribution = Attribution(name=engine.program, url=engine.url)
    return Info(
        asr=[
            AsrProgram(
                name=engine.program,
                description=engine.description,
                attribution=attribution,
                installed=True,
                version="4.0",
                models=[
                    AsrModel(
                        name=model_name,
                        description=model_name,
                        attribution=attribution,
                        installed=True,
                        languages=[language],
                        version="4.0",
                    )
                ],
            )
        ]
    )


# --------------------------------------------------------------------------- server


class Queue:
    """One transcription at a time; a waiting request is dropped if a newer one arrives."""

    def __init__(self) -> None:
        self.lock = asyncio.Lock()
        self.newest = 0

    def ticket(self) -> int:
        self.newest += 1
        return self.newest


class Handler(AsyncEventHandler):
    def __init__(
        self, info: Info, engine, queue: Queue, fixes: list, snapper: "Snapper", args: argparse.Namespace, *rest
    ) -> None:
        super().__init__(*rest)
        self.fixes = fixes
        self.snapper = snapper
        self.info = info
        self.engine = engine
        self.queue = queue
        self.args = args
        self.language = args.language
        self.converter = AudioChunkConverter(rate=RATE, width=WIDTH, channels=CHANNELS)
        self.audio = bytearray()

    async def reply(self, text: str) -> None:
        await self.write_event(Transcript(text=text, language=self.language).event())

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
            await self.finish(bytes(self.audio))
            return False

        return True

    async def finish(self, pcm: bytes) -> None:
        args = self.args
        heard = len(pcm) / BYTES_PER_SECOND
        if not args.no_trim:
            pcm = trim_silence(pcm)
        limit = int(args.max_seconds * BYTES_PER_SECOND)
        if len(pcm) > limit:
            pcm = pcm[:limit]
        seconds = len(pcm) / BYTES_PER_SECOND
        if seconds < args.min_seconds:
            _LOGGER.info("%.1f s of audio (%.1f s after trim): too short, ignored", heard, seconds)
            await self.reply("")
            return

        ticket = self.queue.ticket()
        arrived = time.monotonic()
        async with self.queue.lock:
            if ticket != self.queue.newest:
                _LOGGER.info("%.1f s of audio: dropped, a newer request is waiting", heard)
                await self.reply("")
                return
            waited = time.monotonic() - arrived
            start = time.monotonic()
            try:
                text, note = await asyncio.to_thread(self.engine.transcribe, pcm, seconds, self.language)
            except Exception as err:  # noqa: BLE001 - report and send an empty transcript
                _LOGGER.error("transcription failed: %s", err)
                text, note = "", "error"
        fixed = self.snapper.snap(apply_fixes(text, self.fixes))
        if fixed != text:
            note = (note + ", " if note else "") + f"fixed from {text!r}"
            text = fixed
        extra = f", {note}" if note else ""
        wait = f", waited {waited:.1f} s" if waited >= 0.5 else ""
        _LOGGER.info(
            "%.1f s heard -> %.1f s speech%s -> %.1f s%s: %r",
            heard,
            seconds,
            extra,
            time.monotonic() - start,
            wait,
            text,
        )
        await self.reply(text)


async def main() -> None:
    parser = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    parser.add_argument("--uri", default="tcp://0.0.0.0:10300")
    parser.add_argument("--engine", choices=["moonshine", "parakeet", "parakeet110m", "whisper"], default="moonshine")
    parser.add_argument("--language", default="en")
    parser.add_argument("--model-name", default="", help="name shown in Home Assistant")
    parser.add_argument("--threads", type=int, default=2)
    parser.add_argument("--min-seconds", type=float, default=0.5, help="ignore shorter speech (after trimming)")
    parser.add_argument("--max-seconds", type=float, default=15.0, help="transcribe at most this much speech")
    parser.add_argument("--fixes", default="/etc/echo-stt-fixes.txt", help="extra 'wrong => right' corrections")
    parser.add_argument("--phrases", default="/etc/echo-stt-phrases.txt", help="extra command starts and [names]")
    parser.add_argument(
        "--fuzzy",
        type=float,
        default=0.0,
        help="fuzzy snapping: how close a command start must be to snap, e.g. 0.85 (default 0: off)",
    )
    parser.add_argument("--no-trim", action="store_true", help="do not cut silence off the ends")
    # moonshine
    parser.add_argument("--moonshine-dir", default="/opt/echo-stt/models/moonshine-base-en")
    # parakeet
    parser.add_argument("--parakeet-dir", default="/opt/echo-stt/models/parakeet-v3")
    parser.add_argument("--parakeet110m-dir", default="/opt/echo-stt/models/parakeet-110m")
    # whisper
    parser.add_argument("--whisper-url", default="http://127.0.0.1:8910/inference")
    parser.add_argument("--timeout", type=float, default=60.0)
    parser.add_argument("--ctx-margin", type=int, default=128)
    parser.add_argument("--fallback-step", type=float, default=0.6)
    parser.add_argument(
        "--prompt",
        default=(
            "Voice commands to a smart speaker. What time is it? Set a timer for five minutes. "
            "What's the weather? Turn on the kitchen lights. Who are you?"
        ),
        help="hint text for Whisper ('' to turn off)",
    )
    parser.add_argument("--full-context", action="store_true")
    parser.add_argument("--debug", action="store_true")
    args = parser.parse_args()

    logging.basicConfig(level=logging.DEBUG if args.debug else logging.INFO)
    if args.engine == "moonshine":
        engine = MoonshineEngine(args)
        model_name = args.model_name or Path(args.moonshine_dir).name
    elif args.engine == "parakeet":
        engine = ParakeetEngine(args)
        model_name = args.model_name or Path(args.parakeet_dir).name
    elif args.engine == "parakeet110m":
        engine = Parakeet110mEngine(args)
        model_name = args.model_name or Path(args.parakeet110m_dir).name
    else:
        engine = WhisperEngine(args)
        model_name = args.model_name or "base.en"
    info = build_info(engine, model_name, args.language)
    _LOGGER.info("Listening on %s, engine %s (%s)", args.uri, args.engine, model_name)
    server = AsyncServer.from_uri(args.uri)
    fixes = load_fixes(args.fixes)
    _LOGGER.info("%d text corrections loaded", len(fixes))
    snapper = Snapper(args.phrases, args.fuzzy)
    _LOGGER.info("fuzzy snapping: %d phrases, %d names", len(snapper.phrases), len(snapper.names))
    await server.run(partial(Handler, info, engine, Queue(), fixes, snapper, args))


if __name__ == "__main__":
    asyncio.run(main())
