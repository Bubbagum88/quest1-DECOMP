package com.oculus.video.controller;

import X.AbstractC12440xL;
import X.AnonymousClass000;
import X.C0U5;
import X.InterfaceC01580Fh;

/* loaded from: classes2.dex */
public final class MediaViewBinding$subscribe$1 extends AbstractC12440xL implements InterfaceC01580Fh {
    public static final MediaViewBinding$subscribe$1 INSTANCE = new MediaViewBinding$subscribe$1();

    public MediaViewBinding$subscribe$1() {
        super(1);
    }

    @Override // X.InterfaceC01580Fh
    public final Boolean invoke(String str) {
        C0U5.A04(str, 0);
        return Boolean.valueOf(AnonymousClass000.A1R(str.length()));
    }
}
