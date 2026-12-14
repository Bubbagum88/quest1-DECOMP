package com.oculus.authapi.inject;

import android.content.Context;
import com.facebook.ultralight.Dependencies;
import com.facebook.ultralight.Inject;
import kotlin.AnonymousClass79;
import kotlin.C0228fR;
import kotlin.GK;
import kotlin.GL;
import kotlin.Oe;

@Dependencies({})
/* loaded from: classes.dex */
public class AuthServiceClientAuxiliaryProvider {
    public Oe _UL_mInjectionContext;
    public final GK<Context> mContext;

    @Inject
    public AuthServiceClientAuxiliaryProvider(GL gl) {
        this.mContext = new AnonymousClass79(this._UL_mInjectionContext, C0228fR.A0N);
        this._UL_mInjectionContext = Oe.A00(gl);
    }
}
