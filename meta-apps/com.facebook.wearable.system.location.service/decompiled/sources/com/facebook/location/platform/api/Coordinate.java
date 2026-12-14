package com.facebook.location.platform.api;

import android.os.Parcelable;
import com.facebook.infer.annotation.Nullsafe;
import kotlin.AnonymousClass00;
import kotlin.C0129By;
import org.microg.safeparcel.AutoSafeParcelable;
import org.microg.safeparcel.SafeParcelable;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class Coordinate extends AutoSafeParcelable {
    public static final Parcelable.Creator<Coordinate> CREATOR = new C0129By(Coordinate.class);

    @SafeParcelable.Field(5)
    public final float confidence;

    @SafeParcelable.Field(1)
    public final long timeStamp;

    @SafeParcelable.Field(2)
    public final long utcTimeStamp;

    @SafeParcelable.Field(3)
    public final double x;

    @SafeParcelable.Field(4)
    public final double y;

    public Coordinate(double d, double d2) {
        this(-1L, d, d2);
    }

    public String toString() {
        StringBuilder A0C = AnonymousClass00.A0C("Coordinate{timeStamp=");
        A0C.append(this.timeStamp);
        A0C.append(", utcTimeStamp=");
        A0C.append(this.utcTimeStamp);
        A0C.append(", x=");
        A0C.append(this.x);
        A0C.append(", y=");
        A0C.append(this.y);
        A0C.append(", confidence=");
        A0C.append(this.confidence);
        return AnonymousClass00.A0A(A0C);
    }

    public Coordinate(long j, long j2, double d, double d2, float f) {
        this.timeStamp = j;
        this.utcTimeStamp = j2;
        this.x = d;
        this.y = d2;
        this.confidence = f;
    }

    public Coordinate(long j, double d, double d2) {
        this(j, -1L, d, d2, 1.0f);
    }

    public Coordinate() {
        this.timeStamp = 0L;
        this.utcTimeStamp = 0L;
        this.x = 0.0d;
        this.y = 0.0d;
        this.confidence = 0.0f;
    }
}
