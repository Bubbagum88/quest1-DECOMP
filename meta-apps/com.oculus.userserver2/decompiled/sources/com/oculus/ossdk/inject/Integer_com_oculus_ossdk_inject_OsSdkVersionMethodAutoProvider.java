package com.oculus.ossdk.inject;

import android.content.Context;
import com.facebook.annotations.Generated;
import kotlin.AnonymousClass97;
import kotlin.AnonymousClass98;
import kotlin.PF;

@Generated({"By: InjectorProcessor"})
/* loaded from: classes.dex */
public class Integer_com_oculus_ossdk_inject_OsSdkVersionMethodAutoProvider extends AnonymousClass98<Integer> {
    public final /* bridge */ /* synthetic */ Object get() {
        Context A00 = AnonymousClass98.A00(this);
        try {
            PF.A02(this);
            return OsSdkModule.A08();
        } finally {
            PF.A01();
            AnonymousClass97.A01(A00);
        }
    }
}
