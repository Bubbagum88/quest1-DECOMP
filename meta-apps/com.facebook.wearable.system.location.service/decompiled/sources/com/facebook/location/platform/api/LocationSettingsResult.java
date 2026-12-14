package com.facebook.location.platform.api;

import android.os.Parcelable;
import com.facebook.infer.annotation.Nullsafe;
import kotlin.C0129By;
import org.microg.safeparcel.AutoSafeParcelable;
import org.microg.safeparcel.SafeParcelable;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class LocationSettingsResult extends AutoSafeParcelable {
    public static final Parcelable.Creator<LocationSettingsResult> CREATOR = new C0129By(LocationSettingsResult.class);

    @SafeParcelable.Field(2)
    public LocationSettingsStates settings;

    @SafeParcelable.Field(1)
    public LocationSettingsStatus status;

    public boolean isSuccess() {
        LocationSettingsStatus locationSettingsStatus = this.status;
        return locationSettingsStatus != null && locationSettingsStatus.mStatusCode == 0;
    }

    public LocationSettingsResult(LocationSettingsStatus locationSettingsStatus, LocationSettingsStates locationSettingsStates) {
        this.status = locationSettingsStatus;
        this.settings = locationSettingsStates;
    }

    public LocationSettingsStates getSettings() {
        return this.settings;
    }

    public LocationSettingsStatus getStatus() {
        return this.status;
    }

    public LocationSettingsResult() {
    }
}
