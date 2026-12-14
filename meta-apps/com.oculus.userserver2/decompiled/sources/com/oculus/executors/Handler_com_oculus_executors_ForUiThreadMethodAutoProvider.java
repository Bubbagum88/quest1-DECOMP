package com.oculus.executors;

import android.content.Context;
import android.os.Handler;
import com.facebook.annotations.Generated;
import kotlin.AnonymousClass97;
import kotlin.AnonymousClass98;
import kotlin.PF;

@Generated({"By: InjectorProcessor"})
/* loaded from: classes.dex */
public class Handler_com_oculus_executors_ForUiThreadMethodAutoProvider extends AnonymousClass98<Handler> {
    public final /* bridge */ /* synthetic */ Object get() {
        Context A00 = AnonymousClass98.A00(this);
        try {
            PF.A02(this);
            return new Handler(ExecutorsModule.A02(this));
        } finally {
            PF.A01();
            AnonymousClass97.A01(A00);
        }
    }
}
