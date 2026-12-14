package com.oculus.video.controller;

import X.AbstractC12440xL;
import X.AnonymousClass000;
import X.C06910gm;
import X.C0UD;
import X.InterfaceC01580Fh;
import android.view.View;
import java.util.ArrayList;

/* loaded from: classes2.dex */
public final class MediaViewBinding$observeVisibility$3 extends AbstractC12440xL implements InterfaceC01580Fh {
    public final /* synthetic */ InterfaceC01580Fh $func;
    public final /* synthetic */ View[] $target;
    public final /* synthetic */ LightLiveData[] $this_observeVisibility;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public MediaViewBinding$observeVisibility$3(LightLiveData[] lightLiveDataArr, InterfaceC01580Fh interfaceC01580Fh, View[] viewArr) {
        super(1);
        this.$this_observeVisibility = lightLiveDataArr;
        this.$func = interfaceC01580Fh;
        this.$target = viewArr;
    }

    public final void invoke(boolean z) {
        LightLiveData[] lightLiveDataArr = this.$this_observeVisibility;
        ArrayList A0i = AnonymousClass000.A0i();
        for (LightLiveData lightLiveData : lightLiveDataArr) {
            Object obj = lightLiveData.data;
            if (obj != null) {
                A0i.add(obj);
            }
        }
        Boolean[] boolArr = (Boolean[]) A0i.toArray(new Boolean[0]);
        if (boolArr.length >= this.$this_observeVisibility.length) {
            boolean A1V = AnonymousClass000.A1V(this.$func.invoke(boolArr));
            for (View view : this.$target) {
                view.setVisibility(C06910gm.A00(A1V ? 1 : 0));
            }
        }
    }

    @Override // X.InterfaceC01580Fh
    public /* bridge */ /* synthetic */ Object invoke(Object obj) {
        invoke(AnonymousClass000.A1V(obj));
        return C0UD.A00;
    }
}
