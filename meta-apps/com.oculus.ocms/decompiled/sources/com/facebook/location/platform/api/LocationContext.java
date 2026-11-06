package com.facebook.location.platform.api;

import android.os.Parcelable;
import com.facebook.infer.annotation.Nullsafe;
import java.lang.annotation.Retention;
import java.lang.annotation.RetentionPolicy;
import kotlin.C1XQ;
import org.microg.safeparcel.AutoSafeParcelable;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class LocationContext extends AutoSafeParcelable {
    public static final Parcelable.Creator<LocationContext> CREATOR = new C1XQ(LocationContext.class);

    @Retention(RetentionPolicy.SOURCE)
    /* loaded from: classes.dex */
    public @interface ActivityState {
    }

    @Retention(RetentionPolicy.SOURCE)
    /* loaded from: classes.dex */
    public @interface ContextState {
    }
}
