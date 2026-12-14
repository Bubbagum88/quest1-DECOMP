package com.facebook.location.platform.api;

import android.os.Parcelable;
import com.facebook.infer.annotation.Nullsafe;
import java.util.ArrayList;
import java.util.List;
import kotlin.C0129By;
import org.microg.safeparcel.AutoSafeParcelable;
import org.microg.safeparcel.SafeParcelable;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class LocationSettingsRequest extends AutoSafeParcelable {
    public static final Parcelable.Creator<LocationSettingsRequest> CREATOR = new C0129By(LocationSettingsRequest.class);

    @SafeParcelable.Field(subClass = LocationRequest.class, value = 1)
    public List<LocationRequest> mLocationRequests;

    public LocationSettingsRequest(List<LocationRequest> list) {
        this.mLocationRequests = new ArrayList();
        this.mLocationRequests = list;
    }

    public List<LocationRequest> getLocationRequests() {
        return this.mLocationRequests;
    }

    public LocationSettingsRequest() {
        this.mLocationRequests = new ArrayList();
    }
}
