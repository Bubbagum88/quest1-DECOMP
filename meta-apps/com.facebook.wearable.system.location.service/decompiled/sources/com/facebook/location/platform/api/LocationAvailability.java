package com.facebook.location.platform.api;

import android.content.Intent;
import android.os.Bundle;
import android.os.Parcelable;
import com.facebook.infer.annotation.Nullsafe;
import javax.annotation.Nullable;
import kotlin.C0129By;
import kotlin.MW;
import org.microg.safeparcel.AutoSafeParcelable;
import org.microg.safeparcel.SafeParcelable;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class LocationAvailability extends AutoSafeParcelable {
    public static final Parcelable.Creator<LocationAvailability> CREATOR = new C0129By(LocationAvailability.class);

    @SafeParcelable.Field(1)
    public boolean mAvailable;

    @SafeParcelable.Field(3)
    @Nullable
    public Bundle mExtras;

    @SafeParcelable.Field(2)
    @Nullable
    public String mProvider;

    public LocationAvailability(@Nullable String str, boolean z) {
        this(str, z, new Bundle());
    }

    public static LocationAvailability create(@Nullable String str, boolean z) {
        return new LocationAvailability(str, z);
    }

    @Nullable
    public static LocationAvailability fromIntent(Intent intent) {
        return (LocationAvailability) intent.getParcelableExtra("com.facebook.locationavailability");
    }

    public Bundle optExtras() {
        Bundle bundle = this.mExtras;
        return bundle == null ? new Bundle() : bundle;
    }

    @Nullable
    public Bundle getExtras() {
        return this.mExtras;
    }

    @Nullable
    public String getProvider() {
        return this.mProvider;
    }

    public boolean isAvailable() {
        return this.mAvailable;
    }

    public LocationAvailability(MW mw) {
        this.mAvailable = false;
        this.mProvider = null;
    }

    public static LocationAvailability create(@Nullable String str, boolean z, Bundle bundle) {
        return new LocationAvailability(str, z, bundle);
    }

    public LocationAvailability(@Nullable String str, boolean z, Bundle bundle) {
        this.mProvider = str;
        this.mAvailable = z;
        this.mExtras = bundle;
    }

    public LocationAvailability() {
    }
}
