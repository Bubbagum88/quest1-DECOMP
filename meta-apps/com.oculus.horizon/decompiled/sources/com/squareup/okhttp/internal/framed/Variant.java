package com.squareup.okhttp.internal.framed;

import com.squareup.okhttp.Protocol;
import kotlin.C0AW;
import kotlin.C0AY;

/* loaded from: classes2.dex */
public interface Variant {
    Protocol getProtocol();

    FrameReader newReader(C0AW c0aw, boolean z);

    FrameWriter newWriter(C0AY c0ay, boolean z);
}
