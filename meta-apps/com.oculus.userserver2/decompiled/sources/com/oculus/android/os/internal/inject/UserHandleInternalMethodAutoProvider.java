package com.oculus.android.os.internal.inject;

import android.content.Context;
import com.facebook.annotations.Generated;
import com.oculus.android.os.internal.UserHandleInternal;
import kotlin.AnonymousClass97;
import kotlin.AnonymousClass98;
import kotlin.C0122Wf;
import kotlin.PF;

@Generated({"By: InjectorProcessor"})
/* loaded from: classes2.dex */
public class UserHandleInternalMethodAutoProvider extends AnonymousClass98<UserHandleInternal> {
    public final /* bridge */ /* synthetic */ Object get() {
        Context A01 = C0122Wf.A01(this);
        try {
            PF.A02(this);
            return new UserHandleInternal();
        } finally {
            PF.A01();
            AnonymousClass97.A01(A01);
        }
    }
}
