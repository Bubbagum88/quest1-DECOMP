package com.google.android.gms.common.internal.safeparcel;

import android.os.Parcelable;
import androidx.annotation.NonNull;

/* loaded from: classes.dex */
public interface SafeParcelable extends Parcelable {

    @NonNull
    public static final String NULL = "SAFE_PARCELABLE_NULL_STRING";

    /* JADX WARN: Method from annotation default annotation not found: doNotParcelTypeDefaultValues */
    /* JADX WARN: Method from annotation default annotation not found: validate */
    /* loaded from: classes3.dex */
    public @interface Class {
        @NonNull
        String creator();
    }

    public @interface Constructor {
    }

    /* loaded from: classes3.dex */
    public @interface Field {
        @NonNull
        String defaultValue() default "SAFE_PARCELABLE_NULL_STRING";

        @NonNull
        String defaultValueUnchecked() default "SAFE_PARCELABLE_NULL_STRING";

        @NonNull
        String getter() default "SAFE_PARCELABLE_NULL_STRING";

        @NonNull
        String type() default "SAFE_PARCELABLE_NULL_STRING";
    }

    /* loaded from: classes3.dex */
    public @interface Indicator {
        @NonNull
        String getter() default "SAFE_PARCELABLE_NULL_STRING";
    }

    /* loaded from: classes3.dex */
    public @interface Param {
    }

    /* loaded from: classes3.dex */
    public @interface Reserved {
    }

    /* loaded from: classes3.dex */
    public @interface VersionField {
        @NonNull
        String getter() default "SAFE_PARCELABLE_NULL_STRING";

        @NonNull
        String type() default "SAFE_PARCELABLE_NULL_STRING";
    }
}
