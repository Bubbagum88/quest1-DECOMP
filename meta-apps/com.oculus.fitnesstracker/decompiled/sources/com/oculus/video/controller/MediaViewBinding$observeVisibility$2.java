package com.oculus.video.controller;

import X.AbstractC12440xL;
import X.AnonymousClass000;
import X.C06910gm;
import X.C0UD;
import X.InterfaceC01580Fh;
import android.view.View;

/* loaded from: classes2.dex */
public final class MediaViewBinding$observeVisibility$2 extends AbstractC12440xL implements InterfaceC01580Fh {
    public final /* synthetic */ View[] $target;
    public final /* synthetic */ InterfaceC01580Fh $test;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public MediaViewBinding$observeVisibility$2(InterfaceC01580Fh interfaceC01580Fh, View[] viewArr) {
        super(1);
        this.$test = interfaceC01580Fh;
        this.$target = viewArr;
    }

    /* renamed from: invoke, reason: collision with other method in class */
    public final void m73invoke(Object obj) {
        boolean A1V = AnonymousClass000.A1V(this.$test.invoke(obj));
        for (View view : this.$target) {
            view.setVisibility(C06910gm.A00(A1V ? 1 : 0));
        }
    }

    @Override // X.InterfaceC01580Fh
    public /* bridge */ /* synthetic */ Object invoke(Object obj) {
        m73invoke(obj);
        return C0UD.A00;
    }
}
