package com.facebook.location.platform.api;

import android.content.Intent;
import android.os.Bundle;
import android.os.Parcelable;
import com.facebook.infer.annotation.Nullsafe;
import java.util.ArrayList;
import java.util.Collections;
import java.util.List;
import javax.annotation.Nullable;
import kotlin.AnonymousClass00;
import kotlin.C0129By;
import org.microg.safeparcel.AutoSafeParcelable;
import org.microg.safeparcel.SafeParcelable;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class LocationResult extends AutoSafeParcelable {
    public static final Parcelable.Creator<LocationResult> CREATOR = new C0129By(LocationResult.class);

    @SafeParcelable.Field(100)
    @Nullable
    public final Bundle mExtras;

    @SafeParcelable.Field(subClass = Location.class, value = 1)
    public List<Location> mLocations;

    public static LocationResult create(List<Location> list, Bundle bundle) {
        return new LocationResult(list, bundle);
    }

    @Nullable
    public static LocationResult fromIntent(Intent intent) {
        return (LocationResult) intent.getParcelableExtra("com.facebook.location");
    }

    public String toString() {
        StringBuilder A0C = AnonymousClass00.A0C("LocationResult{mLocations=");
        A0C.append(this.mLocations);
        A0C.append(", mExtras=");
        A0C.append(this.mExtras);
        return AnonymousClass00.A0A(A0C);
    }

    public LocationResult(List<Location> list, Bundle bundle) {
        this.mLocations = new ArrayList();
        this.mLocations = list;
        this.mExtras = bundle;
    }

    @Nullable
    public Bundle getExtras() {
        return this.mExtras;
    }

    public List<Location> getLocations() {
        return this.mLocations;
    }

    public LocationResult(List<Location> list) {
        this.mLocations = new ArrayList();
        this.mLocations = list;
        this.mExtras = new Bundle();
    }

    public static LocationResult create(Location location) {
        return new LocationResult(Collections.singletonList(location));
    }

    public LocationResult() {
        this.mLocations = new ArrayList();
        this.mExtras = null;
    }

    public static LocationResult create(List<Location> list) {
        return new LocationResult(list);
    }
}
