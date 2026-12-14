package com.oculus.metacam.common.sharedparams;

import android.annotation.SuppressLint;
import android.content.Context;
import android.content.pm.PackageInfo;
import android.os.Build;
import androidx.annotation.RequiresApi;
import kotlin.Lazy;
import kotlin.LazyKt__LazyJVMKt;
import kotlin.Metadata;
import kotlin.jvm.functions.Function0;
import kotlin.jvm.internal.Intrinsics;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

@RequiresApi(29)
@Metadata
/* loaded from: classes.dex */
public final class SharedParams {

    @NotNull
    public static final Companion Companion = new Companion();

    @SuppressLint({"StaticFieldLeak"})
    @Nullable
    public static SharedParams instance;

    @NotNull
    public final Context context;

    @NotNull
    public final Lazy packageInfo$delegate;

    @NotNull
    public final Lazy versionName$delegate = LazyKt__LazyJVMKt.lazy(new Function0<String>() { // from class: com.oculus.metacam.common.sharedparams.SharedParams$versionName$2
        {
            super(0);
        }

        @Override // kotlin.jvm.functions.Function0
        public /* bridge */ /* synthetic */ String invoke() {
            return SharedParams.access$getPackageInfo(SharedParams.this).versionName;
        }
    });

    @NotNull
    public final Lazy versionCode$delegate = LazyKt__LazyJVMKt.lazy(new Function0<String>() { // from class: com.oculus.metacam.common.sharedparams.SharedParams$versionCode$2
        {
            super(0);
        }

        @Override // kotlin.jvm.functions.Function0
        public /* bridge */ /* synthetic */ String invoke() {
            return String.valueOf(SharedParams.access$getPackageInfo(SharedParams.this).getLongVersionCode());
        }
    });

    @Metadata
    public static final class Companion {
        @NotNull
        public final SharedParams getInstance(@NotNull Context context) {
            if (SharedParams.instance == null) {
                synchronized (this) {
                    if (SharedParams.instance == null) {
                        SharedParams.instance = new SharedParams(context);
                    }
                }
            }
            SharedParams sharedParams = SharedParams.instance;
            if (sharedParams != null) {
                return sharedParams;
            }
            throw new IllegalStateException("Required value was null.".toString());
        }
    }

    public SharedParams(@NotNull final Context context) {
        Context applicationContext = context.getApplicationContext();
        Intrinsics.$WrCheckExpression_V1_4_INVOKE_RETURN(applicationContext);
        this.context = applicationContext;
        this.packageInfo$delegate = LazyKt__LazyJVMKt.lazy(new Function0<PackageInfo>() { // from class: com.oculus.metacam.common.sharedparams.SharedParams$packageInfo$2
            /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
            {
                super(0);
            }

            @Override // kotlin.jvm.functions.Function0
            public /* bridge */ /* synthetic */ PackageInfo invoke() {
                return SharedParams.this.context.getPackageManager().getPackageInfo(context.getPackageName(), 0);
            }
        });
    }

    public static final /* synthetic */ PackageInfo access$getPackageInfo(SharedParams sharedParams) {
        Object value = sharedParams.packageInfo$delegate.getValue();
        Intrinsics.$WrCheckExpression_V1_4_INVOKE_RETURN(value);
        return (PackageInfo) value;
    }

    @NotNull
    public final String getDeviceBuild() {
        String str = Build.DISPLAY;
        Intrinsics.$WrCheckExpression_V1_4_STATIC_FIELD(str);
        return str;
    }

    @NotNull
    public final String getVersionCode() {
        return (String) this.versionCode$delegate.getValue();
    }

    @NotNull
    public final String getVersionName() {
        Object value = this.versionName$delegate.getValue();
        Intrinsics.$WrCheckExpression_V1_4_INVOKE_RETURN(value);
        return (String) value;
    }
}
