package com.google.android.gms.common.api;

import android.app.PendingIntent;
import android.os.Parcel;
import android.os.Parcelable;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import com.google.android.gms.common.ConnectionResult;
import com.google.android.gms.common.annotation.KeepForSdk;
import com.google.android.gms.common.api.Status;
import com.google.android.gms.common.internal.ReflectedParcelable;
import com.google.android.gms.common.internal.ShowFirstParty;
import com.google.android.gms.common.internal.safeparcel.AbstractSafeParcelable;
import com.google.android.gms.common.internal.safeparcel.SafeParcelable;
import com.google.android.gms.common.util.VisibleForTesting;
import com.oculus.assistant.api.OculusAssistantMessageTypes;
import java.util.Arrays;
import kotlin.AnonymousClass001;
import kotlin.AnonymousClass002;
import kotlin.C12152rt;
import kotlin.C1Gb;
import kotlin.C4cN;

@KeepForSdk
@SafeParcelable.Class(creator = "StatusCreator")
/* loaded from: classes3.dex */
public final class Status extends AbstractSafeParcelable implements ReflectedParcelable {

    @SafeParcelable.VersionField(id = 1000)
    public final int A00;

    @SafeParcelable.Field(getter = "getStatusCode", id = 1)
    public final int A01;

    @Nullable
    @SafeParcelable.Field(getter = "getPendingIntent", id = 3)
    public final PendingIntent A02;

    @Nullable
    @SafeParcelable.Field(getter = "getConnectionResult", id = 4)
    public final ConnectionResult A03;

    @Nullable
    @SafeParcelable.Field(getter = "getStatusMessage", id = 2)
    public final String A04;

    @NonNull
    @VisibleForTesting
    @ShowFirstParty
    @KeepForSdk
    public static final Status A09 = new Status(0, null);

    @NonNull
    @ShowFirstParty
    @KeepForSdk
    public static final Status A08 = new Status(14, null);

    @NonNull
    @ShowFirstParty
    @KeepForSdk
    public static final Status A07 = new Status(8, null);

    @NonNull
    @ShowFirstParty
    @KeepForSdk
    public static final Status A0A = new Status(15, null);

    @NonNull
    @ShowFirstParty
    @KeepForSdk
    public static final Status A05 = new Status(16, null);

    @NonNull
    @ShowFirstParty
    public static final Status A0B = new Status(17, null);

    @NonNull
    @KeepForSdk
    public static final Status A06 = new Status(18, null);

    @NonNull
    public static final Parcelable.Creator<Status> CREATOR = new Parcelable.Creator<Status>() { // from class: X.4c2
        @Override // android.os.Parcelable.Creator
        public final /* bridge */ /* synthetic */ Status createFromParcel(Parcel parcel) {
            int A00 = C4bo.A00(parcel);
            String str = null;
            PendingIntent pendingIntent = null;
            ConnectionResult connectionResult = null;
            int i = 0;
            int i2 = 0;
            while (parcel.dataPosition() < A00) {
                int readInt = parcel.readInt();
                char c = (char) readInt;
                if (c == 1) {
                    i2 = C4bo.A01(parcel, readInt);
                } else if (c == 2) {
                    str = C4bo.A04(parcel, readInt);
                } else if (c == 3) {
                    pendingIntent = (PendingIntent) C4bo.A03(parcel, PendingIntent.CREATOR, readInt);
                } else if (c == 4) {
                    connectionResult = (ConnectionResult) C4bo.A03(parcel, ConnectionResult.CREATOR, readInt);
                } else if (c != 1000) {
                    C4bo.A06(parcel, readInt);
                } else {
                    i = C4bo.A01(parcel, readInt);
                }
            }
            C4bo.A05(parcel, A00);
            return new Status(pendingIntent, connectionResult, str, i, i2);
        }

        @Override // android.os.Parcelable.Creator
        public final /* synthetic */ Status[] newArray(int i) {
            return new Status[i];
        }
    };

    @KeepForSdk
    public Status(int i, @Nullable String str) {
        this(null, null, str, 1, i);
    }

    @SafeParcelable.Constructor
    @KeepForSdk
    public Status(@SafeParcelable.Param(id = 1000) PendingIntent pendingIntent, @SafeParcelable.Param(id = 1) ConnectionResult connectionResult, @Nullable @SafeParcelable.Param(id = 2) String str, @Nullable @SafeParcelable.Param(id = 3) int i, @Nullable @SafeParcelable.Param(id = 4) int i2) {
        this.A00 = i;
        this.A01 = i2;
        this.A04 = str;
        this.A02 = pendingIntent;
        this.A03 = connectionResult;
    }

    public final boolean equals(@Nullable Object obj) {
        if (!(obj instanceof Status)) {
            return false;
        }
        Status status = (Status) obj;
        if (this.A00 != status.A00 || this.A01 != status.A01) {
            return false;
        }
        String str = this.A04;
        String str2 = status.A04;
        if (str != str2 && (str == null || !str.equals(str2))) {
            return false;
        }
        PendingIntent pendingIntent = this.A02;
        PendingIntent pendingIntent2 = status.A02;
        if (pendingIntent != pendingIntent2 && (pendingIntent == null || !pendingIntent.equals(pendingIntent2))) {
            return false;
        }
        ConnectionResult connectionResult = this.A03;
        ConnectionResult connectionResult2 = status.A03;
        return connectionResult == connectionResult2 || (connectionResult != null && connectionResult.equals(connectionResult2));
    }

    public final int hashCode() {
        return Arrays.hashCode(new Object[]{Integer.valueOf(this.A00), Integer.valueOf(this.A01), this.A04, this.A02, this.A03});
    }

    @NonNull
    public final String toString() {
        C12152rt c12152rt = new C12152rt(this);
        String str = this.A04;
        if (str == null) {
            int i = this.A01;
            switch (i) {
                case -1:
                    str = C1Gb.A00(7);
                    break;
                case 0:
                    str = "SUCCESS";
                    break;
                case 1:
                case 9:
                case 11:
                case 12:
                default:
                    str = AnonymousClass001.A0a("unknown status code: ", AnonymousClass002.A06(32), i);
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
                    str = OculusAssistantMessageTypes.SpeechStates.INTERRUPTED;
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
                case 21:
                    str = "RECONNECTION_TIMED_OUT_DURING_UPDATE";
                    break;
                case 22:
                    str = "RECONNECTION_TIMED_OUT";
                    break;
            }
        }
        c12152rt.A00(str, "statusCode");
        c12152rt.A00(this.A02, "resolution");
        return c12152rt.toString();
    }

    @Override // android.os.Parcelable
    @KeepForSdk
    public final void writeToParcel(@NonNull Parcel parcel, int i) {
        int A00 = C4cN.A00(parcel);
        C4cN.A03(parcel, 1, this.A01);
        C4cN.A05(parcel, this.A04, 2);
        C4cN.A04(parcel, this.A02, 3, i);
        C4cN.A04(parcel, this.A03, 4, i);
        C4cN.A03(parcel, 1000, this.A00);
        C4cN.A02(parcel, A00);
    }
}
