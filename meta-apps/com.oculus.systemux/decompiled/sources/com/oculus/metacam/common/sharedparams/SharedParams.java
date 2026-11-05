package com.oculus.metacam.common.sharedparams;

import android.annotation.SuppressLint;
import android.content.Context;
import android.content.pm.PackageInfo;
import android.os.Build;
import androidx.annotation.RequiresApi;
import kotlin.Lazy;
import kotlin.LazyKt;
import kotlin.Metadata;
import kotlin.Unit;
import kotlin.jvm.functions.Function0;
import kotlin.jvm.internal.DefaultConstructorMarker;
import kotlin.jvm.internal.Intrinsics;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

/* compiled from: SharedParams.kt */
@RequiresApi(29)
@Metadata
/* loaded from: classes.dex */
public final class SharedParams {

    @NotNull
    public static final Companion Companion = new Companion(null);

    @SuppressLint({"StaticFieldLeak"})
    @Nullable
    private static SharedParams instance;

    @NotNull
    private final Context context;

    @NotNull
    private final Lazy packageInfo$delegate;

    @NotNull
    private final Lazy versionCode$delegate;

    @NotNull
    private final Lazy versionName$delegate;

    public SharedParams(@NotNull final Context context) {
        Intrinsics.checkNotNullParameter(context, "context");
        this.versionName$delegate = LazyKt.lazy(new Function0<String>() { // from class: com.oculus.metacam.common.sharedparams.SharedParams$versionName$2
            {
                super(0);
            }

            @Override // kotlin.jvm.functions.Function0
            public final String invoke() {
                return this.this$0.getPackageInfo().versionName;
            }
        });
        this.versionCode$delegate = LazyKt.lazy(new Function0<String>() { // from class: com.oculus.metacam.common.sharedparams.SharedParams$versionCode$2
            {
                super(0);
            }

            @Override // kotlin.jvm.functions.Function0
            @NotNull
            public final String invoke() {
                return String.valueOf(this.this$0.getPackageInfo().getLongVersionCode());
            }
        });
        Context applicationContext = context.getApplicationContext();
        Intrinsics.checkNotNullExpressionValue(applicationContext, "context.applicationContext");
        this.context = applicationContext;
        this.packageInfo$delegate = LazyKt.lazy(new Function0<PackageInfo>() { // from class: com.oculus.metacam.common.sharedparams.SharedParams$packageInfo$2
            /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
            {
                super(0);
            }

            /* JADX WARN: Can't rename method to resolve collision */
            @Override // kotlin.jvm.functions.Function0
            public final PackageInfo invoke() {
                return this.this$0.context.getPackageManager().getPackageInfo(context.getPackageName(), 0);
            }
        });
    }

    @NotNull
    public final String getVersionName() {
        Object value = this.versionName$delegate.getValue();
        Intrinsics.checkNotNullExpressionValue(value, "<get-versionName>(...)");
        return (String) value;
    }

    @NotNull
    public final String getVersionCode() {
        return (String) this.versionCode$delegate.getValue();
    }

    @NotNull
    public final String getDeviceModel() {
        String MODEL = Build.MODEL;
        Intrinsics.checkNotNullExpressionValue(MODEL, "MODEL");
        return MODEL;
    }

    @NotNull
    public final String getDeviceBuild() {
        String DISPLAY = Build.DISPLAY;
        Intrinsics.checkNotNullExpressionValue(DISPLAY, "DISPLAY");
        return DISPLAY;
    }

    @NotNull
    public final String getDeviceOsVersion() {
        String RELEASE = Build.VERSION.RELEASE;
        Intrinsics.checkNotNullExpressionValue(RELEASE, "RELEASE");
        return RELEASE;
    }

    /* JADX INFO: Access modifiers changed from: private */
    public final PackageInfo getPackageInfo() {
        Object value = this.packageInfo$delegate.getValue();
        Intrinsics.checkNotNullExpressionValue(value, "<get-packageInfo>(...)");
        return (PackageInfo) value;
    }

    /* compiled from: SharedParams.kt */
    @Metadata
    public static final class Companion {
        public /* synthetic */ Companion(DefaultConstructorMarker defaultConstructorMarker) {
            this();
        }

        private Companion() {
        }

        @NotNull
        public final SharedParams getInstance(@NotNull Context context) {
            Intrinsics.checkNotNullParameter(context, "context");
            if (SharedParams.instance == null) {
                synchronized (this) {
                    if (SharedParams.instance == null) {
                        Companion companion = SharedParams.Companion;
                        SharedParams.instance = new SharedParams(context);
                    }
                    Unit unit = Unit.INSTANCE;
                }
            }
            SharedParams sharedParams = SharedParams.instance;
            if (sharedParams != null) {
                return sharedParams;
            }
            throw new IllegalStateException("Required value was null.".toString());
        }
    }
}
