package com.facebook.location.platform.api;

import android.os.Parcelable;
import com.facebook.infer.annotation.Nullsafe;
import kotlin.C0129By;
import org.microg.safeparcel.AutoSafeParcelable;
import org.microg.safeparcel.SafeParcelable;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class Place extends AutoSafeParcelable {
    public static final Parcelable.Creator<Place> CREATOR = new C0129By(Place.class);

    @SafeParcelable.Field(1)
    public final String mId;

    @SafeParcelable.Field(3)
    public double mLatitude;

    @SafeParcelable.Field(4)
    public double mLongitude;

    @SafeParcelable.Field(2)
    public final String mName;

    public Place(String str, String str2) {
        this.mId = str;
        this.mName = str2;
    }

    public void setLatitude(double d) {
        this.mLatitude = d;
    }

    public void setLongitude(double d) {
        this.mLongitude = d;
    }

    public String getId() {
        return this.mId;
    }

    public double getLatitude() {
        return this.mLatitude;
    }

    public double getLongitude() {
        return this.mLongitude;
    }

    public String getName() {
        return this.mName;
    }

    public Place() {
        this.mId = null;
        this.mName = null;
    }
}
