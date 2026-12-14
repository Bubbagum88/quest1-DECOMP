package com.facebook.redex;

import X.C08J;
import X.C10050qZ;
import X.C11540vK;
import X.C12080wx;
import X.C14H;
import com.facebook.auth.viewercontext.ViewerContext;
import com.facebook.tigon.oktigon.OkTigonService;
import com.facebook.tigon.oktigon.OkTigonServiceHolder;

/* loaded from: classes2.dex */
public class IDxProviderShape3S0200000_1 implements C08J {
    public Object A00;
    public Object A01;
    public final int A02;

    public IDxProviderShape3S0200000_1(Object obj, int i, Object obj2) {
        this.A02 = i;
        this.A00 = obj;
        this.A01 = obj2;
    }

    @Override // X.C08J
    public final /* bridge */ /* synthetic */ Object get() {
        if (this.A02 == 0) {
            return this.A01;
        }
        String str = ((ViewerContext) this.A01).mAuthToken;
        synchronized (C12080wx.A0B) {
            if (C12080wx.A06 == null) {
                synchronized (C12080wx.A0C) {
                    if (C12080wx.A05 == null) {
                        C14H c14h = C12080wx.A07;
                        if (c14h == null) {
                            c14h = C11540vK.A00();
                            C12080wx.A07 = c14h;
                        }
                        C12080wx.A05 = new OkTigonService(c14h, str, C10050qZ.A00);
                    }
                }
                C12080wx.A06 = new OkTigonServiceHolder(C12080wx.A05);
            }
        }
        return C12080wx.A06;
    }
}
