package com.oculus.auth.coreutil;

import android.os.Binder;
import com.facebook.ultralight.Inject;
import kotlin.C0228fR;
import kotlin.Metadata;
import kotlin.QQ;
import kotlin.iU;
import org.jetbrains.annotations.NotNull;

@Metadata(d1 = {"\u0000\u001a\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0010\b\n\u0002\b\u0003\u0018\u00002\u00020\u0001B\u000f\b\u0007\u0012\u0006\u0010\u0002\u001a\u00020\u0003¢\u0006\u0002\u0010\u0004R\u0011\u0010\u0005\u001a\u00020\u00068F¢\u0006\u0006\u001a\u0004\b\u0007\u0010\bR\u000e\u0010\u0002\u001a\u00020\u0003X\u0082\u0004¢\u0006\u0002\n\u0000¨\u0006\t"}, d2 = {"Lcom/oculus/auth/coreutil/BinderUtils;", "", "kinjector", "Lcom/facebook/kinject/KInjector;", "(Lcom/facebook/kinject/KInjector;)V", "callingUid", "", "getCallingUid", "()I", "fbandroid.java.com.oculus.auth.coreutil.coreutil"}, k = 1, mv = {1, 7, 1}, xi = C0228fR.A0j)
/* loaded from: classes2.dex */
public final class BinderUtils {

    @NotNull
    public final iU kinjector;

    @Inject
    public BinderUtils(@NotNull iU iUVar) {
        QQ.A00(1, iUVar);
        this.kinjector = iUVar;
    }

    public final int getCallingUid() {
        return Binder.getCallingUid();
    }
}
