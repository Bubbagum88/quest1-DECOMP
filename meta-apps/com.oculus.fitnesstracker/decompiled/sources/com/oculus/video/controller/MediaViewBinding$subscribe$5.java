package com.oculus.video.controller;

import X.AbstractC12440xL;
import X.C0U5;
import X.InterfaceC01580Fh;

/* loaded from: classes2.dex */
public final class MediaViewBinding$subscribe$5 extends AbstractC12440xL implements InterfaceC01580Fh {
    public static final MediaViewBinding$subscribe$5 INSTANCE = new MediaViewBinding$subscribe$5();

    public MediaViewBinding$subscribe$5() {
        super(1);
    }

    @Override // X.InterfaceC01580Fh
    public final Boolean invoke(Boolean[] boolArr) {
        C0U5.A04(boolArr, 0);
        boolean z = false;
        boolean booleanValue = boolArr[0].booleanValue();
        boolean booleanValue2 = boolArr[1].booleanValue();
        if (booleanValue && booleanValue2) {
            z = true;
        }
        return Boolean.valueOf(z);
    }
}
