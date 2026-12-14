package com.google.android.gms.common;

import X.AnonymousClass000;
import X.AnonymousClass003;
import X.C03591gA;
import X.C1Bs;
import X.C1Ye;
import android.app.PendingIntent;
import android.os.Parcel;
import android.os.Parcelable;
import androidx.core.view.MotionEventCompat;
import com.facebook.errorreporting.lacrima.collector.critical.DeviceInfoCollector;
import com.google.android.gms.common.ConnectionResult;
import com.google.android.gms.common.internal.safeparcel.AbstractSafeParcelable;
import java.util.Arrays;

/* loaded from: classes2.dex */
public final class ConnectionResult extends AbstractSafeParcelable {
    public static final ConnectionResult A04 = A00(0);
    public static final Parcelable.Creator CREATOR = new Parcelable.Creator() { // from class: X.1gC
        @Override // android.os.Parcelable.Creator
        public final /* bridge */ /* synthetic */ Object createFromParcel(Parcel parcel) {
            int A00 = C1g1.A00(parcel);
            PendingIntent pendingIntent = null;
            int i = 0;
            String str = null;
            int i2 = 0;
            while (parcel.dataPosition() < A00) {
                int readInt = parcel.readInt();
                char c = (char) readInt;
                if (c == 1) {
                    i = C1g1.A01(parcel, readInt);
                } else if (c == 2) {
                    i2 = C1g1.A01(parcel, readInt);
                } else if (c == 3) {
                    pendingIntent = (PendingIntent) C1g1.A03(parcel, PendingIntent.CREATOR, readInt);
                } else if (c != 4) {
                    C1g1.A06(parcel, readInt);
                } else {
                    str = C1g1.A04(parcel, readInt);
                }
            }
            C1g1.A05(parcel, A00);
            return new ConnectionResult(pendingIntent, str, i, i2);
        }

        @Override // android.os.Parcelable.Creator
        public final /* synthetic */ Object[] newArray(int i) {
            return new ConnectionResult[i];
        }
    };
    public final int A00;
    public final int A01;
    public final PendingIntent A02;
    public final String A03;

    public ConnectionResult(PendingIntent pendingIntent, String str, int i, int i2) {
        this.A00 = i;
        this.A01 = i2;
        this.A02 = pendingIntent;
        this.A03 = str;
    }

    public static ConnectionResult A00(int i) {
        return new ConnectionResult(null, null, 1, i);
    }

    public final boolean equals(Object obj) {
        if (obj != this) {
            if (obj instanceof ConnectionResult) {
                ConnectionResult connectionResult = (ConnectionResult) obj;
                if (this.A01 != connectionResult.A01 || !C1Ye.A00(this.A02, connectionResult.A02) || !C1Ye.A00(this.A03, connectionResult.A03)) {
                }
            }
            return false;
        }
        return true;
    }

    public final int hashCode() {
        return Arrays.hashCode(new Object[]{Integer.valueOf(this.A01), this.A02, this.A03});
    }

    public final String toString() {
        String str;
        C1Bs c1Bs = new C1Bs(this);
        int i = this.A01;
        if (i == 99) {
            str = "UNFINISHED";
        } else if (i != 1500) {
            switch (i) {
                case -1:
                    str = DeviceInfoCollector.ANDROID_RUNTIME_UNKNOWN;
                    break;
                case 0:
                    str = "SUCCESS";
                    break;
                case 1:
                    str = "SERVICE_MISSING";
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
                case 9:
                    str = "SERVICE_INVALID";
                    break;
                case 10:
                    str = "DEVELOPER_ERROR";
                    break;
                case 11:
                    str = "LICENSE_CHECK_FAILED";
                    break;
                default:
                    switch (i) {
                        case 13:
                            str = "CANCELED";
                            break;
                        case 14:
                            str = "TIMEOUT";
                            break;
                        case 15:
                            str = "INTERRUPTED";
                            break;
                        case 16:
                            str = "API_UNAVAILABLE";
                            break;
                        case 17:
                            str = "SIGN_IN_FAILED";
                            break;
                        case 18:
                            str = "SERVICE_UPDATING";
                            break;
                        case 19:
                            str = "SERVICE_MISSING_PERMISSION";
                            break;
                        case 20:
                            str = "RESTRICTED_PROFILE";
                            break;
                        case MotionEventCompat.AXIS_WHEEL /* 21 */:
                            str = "API_VERSION_UPDATE_REQUIRED";
                            break;
                        case MotionEventCompat.AXIS_GAS /* 22 */:
                            str = "RESOLUTION_ACTIVITY_NOT_FOUND";
                            break;
                        case MotionEventCompat.AXIS_BRAKE /* 23 */:
                            str = "API_DISABLED";
                            break;
                        case 24:
                            str = "API_DISABLED_FOR_CONNECTION";
                            break;
                        default:
                            StringBuilder A0V = AnonymousClass003.A0V(31);
                            A0V.append("UNKNOWN_ERROR_CODE(");
                            A0V.append(i);
                            str = AnonymousClass000.A0k(")", A0V);
                            break;
                    }
            }
        } else {
            str = "DRIVE_EXTERNAL_STORAGE_REQUIRED";
        }
        c1Bs.A00(str, "statusCode");
        c1Bs.A00(this.A02, "resolution");
        c1Bs.A00(this.A03, "message");
        return c1Bs.toString();
    }

    @Override // android.os.Parcelable
    public final void writeToParcel(Parcel parcel, int i) {
        int A00 = C03591gA.A00(parcel);
        C03591gA.A03(parcel, 1, this.A00);
        C03591gA.A03(parcel, 2, this.A01);
        C03591gA.A04(parcel, this.A02, 3, i);
        C03591gA.A05(parcel, this.A03, 4);
        C03591gA.A02(parcel, A00);
    }
}
