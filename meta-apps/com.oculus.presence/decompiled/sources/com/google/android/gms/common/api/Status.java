package com.google.android.gms.common.api;

import X.AnonymousClass001;
import X.AnonymousClass003;
import X.C03591gA;
import X.C1Bs;
import X.C1Ye;
import android.app.PendingIntent;
import android.os.Parcel;
import android.os.Parcelable;
import androidx.core.view.MotionEventCompat;
import com.google.android.gms.common.ConnectionResult;
import com.google.android.gms.common.api.Status;
import com.google.android.gms.common.internal.ReflectedParcelable;
import com.google.android.gms.common.internal.safeparcel.AbstractSafeParcelable;
import java.util.Arrays;

/* loaded from: classes2.dex */
public final class Status extends AbstractSafeParcelable implements ReflectedParcelable {
    public final int A00;
    public final int A01;
    public final PendingIntent A02;
    public final ConnectionResult A03;
    public final String A04;
    public static final Status A09 = new Status(0, null);
    public static final Status A08 = new Status(14, null);
    public static final Status A07 = new Status(8, null);
    public static final Status A0A = new Status(15, null);
    public static final Status A05 = new Status(16, null);
    public static final Status A0B = new Status(17, null);
    public static final Status A06 = new Status(18, null);
    public static final Parcelable.Creator CREATOR = new Parcelable.Creator() { // from class: X.1gB
        @Override // android.os.Parcelable.Creator
        public final /* bridge */ /* synthetic */ Object createFromParcel(Parcel parcel) {
            int A00 = C1g1.A00(parcel);
            String str = null;
            PendingIntent pendingIntent = null;
            ConnectionResult connectionResult = null;
            int i = 0;
            int i2 = 0;
            while (parcel.dataPosition() < A00) {
                int readInt = parcel.readInt();
                char c = (char) readInt;
                if (c == 1) {
                    i2 = C1g1.A01(parcel, readInt);
                } else if (c == 2) {
                    str = C1g1.A04(parcel, readInt);
                } else if (c == 3) {
                    pendingIntent = (PendingIntent) C1g1.A03(parcel, PendingIntent.CREATOR, readInt);
                } else if (c == 4) {
                    connectionResult = (ConnectionResult) C1g1.A03(parcel, ConnectionResult.CREATOR, readInt);
                } else if (c != 1000) {
                    C1g1.A06(parcel, readInt);
                } else {
                    i = C1g1.A01(parcel, readInt);
                }
            }
            C1g1.A05(parcel, A00);
            return new Status(pendingIntent, connectionResult, str, i, i2);
        }

        @Override // android.os.Parcelable.Creator
        public final /* synthetic */ Object[] newArray(int i) {
            return new Status[i];
        }
    };

    public Status(int i, String str) {
        this(null, null, str, 1, i);
    }

    public Status(PendingIntent pendingIntent, ConnectionResult connectionResult, String str, int i, int i2) {
        this.A00 = i;
        this.A01 = i2;
        this.A04 = str;
        this.A02 = pendingIntent;
        this.A03 = connectionResult;
    }

    public final boolean equals(Object obj) {
        if (!(obj instanceof Status)) {
            return false;
        }
        Status status = (Status) obj;
        return this.A00 == status.A00 && this.A01 == status.A01 && C1Ye.A00(this.A04, status.A04) && C1Ye.A00(this.A02, status.A02) && C1Ye.A00(this.A03, status.A03);
    }

    public final int hashCode() {
        return Arrays.hashCode(new Object[]{Integer.valueOf(this.A00), Integer.valueOf(this.A01), this.A04, this.A02, this.A03});
    }

    public final String toString() {
        C1Bs c1Bs = new C1Bs(this);
        String str = this.A04;
        if (str == null) {
            int i = this.A01;
            switch (i) {
                case -1:
                    str = "SUCCESS_CACHE";
                    break;
                case 0:
                    str = "SUCCESS";
                    break;
                case 1:
                case 9:
                case 11:
                case 12:
                default:
                    str = AnonymousClass001.A0x("unknown status code: ", AnonymousClass003.A0V(32), i);
                    break;
                case 2:
                    str = "SERVICE_VERSION_UPDATE_REQUIRED";
                    break;
                case 3:
                    str = "SERVICE_DISABLED";
                    break;
                case 4:
                    str = "SIGN_IN_REQUIRED";
                    break;
                case 5:
                    str = "INVALID_ACCOUNT";
                    break;
                case 6:
                    str = "RESOLUTION_REQUIRED";
                    break;
                case 7:
                    str = "NETWORK_ERROR";
                    break;
                case 8:
                    str = "INTERNAL_ERROR";
                    break;
                case 10:
                    str = "DEVELOPER_ERROR";
                    break;
                case 13:
                    str = "ERROR";
                    break;
                case 14:
                    str = "INTERRUPTED";
                    break;
                case 15:
                    str = "TIMEOUT";
                    break;
                case 16:
                    str = "CANCELED";
                    break;
                case 17:
                    str = "API_NOT_CONNECTED";
                    break;
                case 18:
                    str = "DEAD_CLIENT";
                    break;
                case 19:
                    str = "REMOTE_EXCEPTION";
                    break;
                case 20:
                    str = "CONNECTION_SUSPENDED_DURING_CALL";
                    break;
                case MotionEventCompat.AXIS_WHEEL /* 21 */:
                    str = "RECONNECTION_TIMED_OUT_DURING_UPDATE";
                    break;
                case MotionEventCompat.AXIS_GAS /* 22 */:
                    str = "RECONNECTION_TIMED_OUT";
                    break;
            }
        }
        c1Bs.A00(str, "statusCode");
        c1Bs.A00(this.A02, "resolution");
        return c1Bs.toString();
    }

    @Override // android.os.Parcelable
    public final void writeToParcel(Parcel parcel, int i) {
        int A00 = C03591gA.A00(parcel);
        C03591gA.A03(parcel, 1, this.A01);
        C03591gA.A05(parcel, this.A04, 2);
        C03591gA.A04(parcel, this.A02, 3, i);
        C03591gA.A04(parcel, this.A03, 4, i);
        C03591gA.A03(parcel, 1000, this.A00);
        C03591gA.A02(parcel, A00);
    }
}
