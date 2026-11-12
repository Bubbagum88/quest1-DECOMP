package com.facebook.location.platform.api;

import android.os.Parcelable;
import com.facebook.infer.annotation.Nullsafe;
import java.util.List;
import kotlin.AnonymousClass000;
import kotlin.C1XQ;
import org.microg.safeparcel.AutoSafeParcelable;
import org.microg.safeparcel.SafeParcelable;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class LocationSettingsRequest extends AutoSafeParcelable {
    public static final Parcelable.Creator<LocationSettingsRequest> CREATOR = new C1XQ(LocationSettingsRequest.class);

    @SafeParcelable.Field(subClass = LocationRequest.class, value = 1)
    public List<LocationRequest> A00 = AnonymousClass000.A0c();
}
