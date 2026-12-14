package com.squareup.okhttp.internal.framed;

import com.squareup.okhttp.Protocol;
import kotlin.Xf;
import kotlin.ab;

/* loaded from: classes2.dex */
public interface Variant {
    Protocol getProtocol();

    FrameReader newReader(ab abVar, boolean z);

    FrameWriter newWriter(Xf xf, boolean z);
}
