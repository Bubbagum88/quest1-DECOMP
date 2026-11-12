package com.squareup.okhttp.internal.framed;

import com.squareup.okhttp.Protocol;
import kotlin.C0Gn;
import kotlin.InterfaceC01160Go;

/* loaded from: classes.dex */
public interface Variant {
    Protocol getProtocol();

    FrameReader newReader(C0Gn c0Gn, boolean z);

    FrameWriter newWriter(InterfaceC01160Go interfaceC01160Go, boolean z);
}
