package com.oculus.auth.coreutil;

import android.annotation.SuppressLint;
import android.content.Context;
import com.facebook.inject.ScopedOn;
import com.facebook.ultralight.Inject;
import kotlin.C0Of;
import kotlin.C0Z0;
import kotlin.Lazy;
import kotlin.Metadata;
import kotlin.SynchronizedLazyImpl;
import org.jetbrains.annotations.NotNull;

@Metadata(d1 = {"\u0000 \n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0010\u000e\n\u0002\b\u0005\b\u0007\u0018\u00002\u00020\u0001B\u0017\b\u0007\u0012\u0006\u0010\u0002\u001a\u00020\u0003\u0012\u0006\u0010\u0004\u001a\u00020\u0005¢\u0006\u0002\u0010\u0006R\u000e\u0010\u0004\u001a\u00020\u0005X\u0082\u0004¢\u0006\u0002\n\u0000R\u000e\u0010\u0002\u001a\u00020\u0003X\u0082\u0004¢\u0006\u0002\n\u0000R\u001b\u0010\u0007\u001a\u00020\b8FX\u0086\u0084\u0002¢\u0006\f\n\u0004\b\u000b\u0010\f\u001a\u0004\b\t\u0010\n¨\u0006\r"}, d2 = {"Lcom/oculus/auth/coreutil/AppUtils;", "", "kinjector", "Lcom/facebook/kinject/KInjector;", "context", "Landroid/content/Context;", "(Lcom/facebook/kinject/KInjector;Landroid/content/Context;)V", "versionName", "", "getVersionName", "()Ljava/lang/String;", "versionName$delegate", "Lkotlin/Lazy;", "fbandroid.java.com.oculus.auth.coreutil.coreutil"}, k = 1, mv = {1, 7, 1}, xi = 48)
@SuppressLint({"DeprecatedMethod"})
@ScopedOn(Context.class)
/* loaded from: classes.dex */
public final class AppUtils {

    @NotNull
    public final Context context;

    @NotNull
    public final C0Of kinjector;

    @NotNull
    public final Lazy versionName$delegate;

    @Inject
    public AppUtils(@NotNull C0Of c0Of, @NotNull Context context) {
        C0Z0.A06(c0Of, 1);
        C0Z0.A06(context, 2);
        this.kinjector = c0Of;
        this.context = context;
        this.versionName$delegate = new SynchronizedLazyImpl(new AppUtils$versionName$2(this));
    }

    @NotNull
    public final String getVersionName() {
        return (String) this.versionName$delegate.getValue();
    }
}
