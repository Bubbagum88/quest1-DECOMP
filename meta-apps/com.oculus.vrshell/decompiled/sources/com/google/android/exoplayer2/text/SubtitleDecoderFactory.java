package com.google.android.exoplayer2.text;

import com.google.android.exoplayer2.Format;

/* loaded from: classes.dex */
public interface SubtitleDecoderFactory {
    SubtitleDecoder createDecoder(Format format);

    boolean supportsFormat(Format format);
}
