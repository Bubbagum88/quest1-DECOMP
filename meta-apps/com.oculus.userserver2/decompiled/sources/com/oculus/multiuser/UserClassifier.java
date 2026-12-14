package com.oculus.multiuser;

import android.annotation.TargetApi;
import android.content.Context;
import com.facebook.ultralight.Dependencies;
import com.facebook.ultralight.Inject;
import com.oculus.android.os.internal.UserHandleInternal;
import kotlin.AnonymousClass79;
import kotlin.C0228fR;
import kotlin.GK;
import kotlin.GL;
import kotlin.Oe;

@Dependencies({})
@TargetApi(24)
/* loaded from: classes2.dex */
public class UserClassifier {
    public Oe _UL_mInjectionContext;
    public final GK<Context> mContext;
    public final GK<UserHandleInternal> mUserHandleInternal;

    @Inject
    public UserClassifier(GL gl) {
        this.mContext = new AnonymousClass79(this._UL_mInjectionContext, C0228fR.A0N);
        this.mUserHandleInternal = new AnonymousClass79(this._UL_mInjectionContext, C0228fR.A0G);
        this._UL_mInjectionContext = Oe.A00(gl);
    }
}
