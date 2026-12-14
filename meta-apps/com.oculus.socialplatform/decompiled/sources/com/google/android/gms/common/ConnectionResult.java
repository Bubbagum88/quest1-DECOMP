package com.google.android.gms.common;

import android.app.PendingIntent;
import android.os.Parcel;
import android.os.Parcelable;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import com.google.android.gms.common.ConnectionResult;
import com.google.android.gms.common.annotation.KeepForSdk;
import com.google.android.gms.common.internal.ShowFirstParty;
import com.google.android.gms.common.internal.safeparcel.AbstractSafeParcelable;
import com.google.android.gms.common.internal.safeparcel.SafeParcelable;
import com.oculus.assistant.api.OculusAssistantMessageTypes;
import java.util.Arrays;
import kotlin.AnonymousClass001;
import kotlin.AnonymousClass002;
import kotlin.C12152rt;
import kotlin.C4cN;

@SafeParcelable.Class(creator = "ConnectionResultCreator")
/* loaded from: classes3.dex */
public final class ConnectionResult extends AbstractSafeParcelable {

    @NonNull
    @ShowFirstParty
    @KeepForSdk
    public static final ConnectionResult A04 = A00(0);

    @NonNull
    public static final Parcelable.Creator<ConnectionResult> CREATOR = new Parcelable.Creator<ConnectionResult>() { // from class: X.4c1
        @Override // android.os.Parcelable.Creator
        public final /* bridge */ /* synthetic */ ConnectionResult createFromParcel(Parcel parcel) {
            int A00 = C4bo.A00(parcel);
            PendingIntent pendingIntent = null;
            String str = null;
            int i = 0;
            int i2 = 0;
            while (parcel.dataPosition() < A00) {
                int readInt = parcel.readInt();
                char c = (char) readInt;
                if (c == 1) {
                    i = C4bo.A01(parcel, readInt);
                } else if (c == 2) {
                    i2 = C4bo.A01(parcel, readInt);
                } else if (c == 3) {
                    pendingIntent = (PendingIntent) C4bo.A03(parcel, PendingIntent.CREATOR, readInt);
                } else if (c != 4) {
                    C4bo.A06(parcel, readInt);
                } else {
                    str = C4bo.A04(parcel, readInt);
                }
            }
            C4bo.A05(parcel, A00);
            return new ConnectionResult(pendingIntent, str, i, i2);
        }

        @Override // android.os.Parcelable.Creator
        public final /* synthetic */ ConnectionResult[] newArray(int i) {
            return new ConnectionResult[i];
        }
    };
    public static final int SUCCESS = 0;

    @SafeParcelable.VersionField(id = 1)
    public final int A00;

    @SafeParcelable.Field(getter = "getErrorCode", id = 2)
    public final int A01;

    @Nullable
    @SafeParcelable.Field(getter = "getResolution", id = 3)
    public final PendingIntent A02;

    @Nullable
    @SafeParcelable.Field(getter = "getErrorMessage", id = 4)
    public final String A03;

    public ConnectionResult(int i, @Nullable PendingIntent pendingIntent) {
        this(pendingIntent, null, 1, i);
    }

    @SafeParcelable.Constructor
    public ConnectionResult(@SafeParcelable.Param(id = 1) PendingIntent pendingIntent, @SafeParcelable.Param(id = 2) String str, @Nullable @SafeParcelable.Param(id = 3) int i, @Nullable @SafeParcelable.Param(id = 4) int i2) {
        this.A00 = i;
        this.A01 = i2;
        this.A02 = pendingIntent;
        this.A03 = str;
    }

    public static ConnectionResult A00(int i) {
        return new ConnectionResult(null, null, 1, i);
    }

    public final boolean equals(@Nullable Object obj) {
        PendingIntent pendingIntent;
        PendingIntent pendingIntent2;
        String str;
        String str2;
        if (obj != this) {
            if (obj instanceof ConnectionResult) {
                ConnectionResult connectionResult = (ConnectionResult) obj;
                if (this.A01 != connectionResult.A01 || (((pendingIntent = this.A02) != (pendingIntent2 = connectionResult.A02) && (pendingIntent == null || !pendingIntent.equals(pendingIntent2))) || ((str = this.A03) != (str2 = connectionResult.A03) && (str == null || !str.equals(str2))))) {
                }
            }
            return false;
        }
        return true;
    }

    public final int hashCode() {
        return Arrays.hashCode(new Object[]{Integer.valueOf(this.A01), this.A02, this.A03});
    }

    @NonNull
    public final String toString() {
        String str;
        C12152rt c12152rt = new C12152rt(this);
        int i = this.A01;
        if (i == 99) {
            str = "UNFINISHED";
        } else if (i != 1500) {
            switch (i) {
                case -1:
                    str = "UNKNOWN";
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
                            str = OculusAssistantMessageTypes.SpeechStates.INTERRUPTED;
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
                        case 21:
                            str = "API_VERSION_UPDATE_REQUIRED";
                            break;
                        case 22:
                            str = "RESOLUTION_ACTIVITY_NOT_FOUND";
                            break;
                        case 23:
                            str = "API_DISABLED";
                            break;
                        case 24:
                            str = "API_DISABLED_FOR_CONNECTION";
                            break;
                        default:
                            StringBuilder A06 = AnonymousClass002.A06(31);
                            A06.append("UNKNOWN_ERROR_CODE(");
                            A06.append(i);
                            str = AnonymousClass001.A0Z(")", A06);
                            break;
                    }
            }
        } else {
            str = "DRIVE_EXTERNAL_STORAGE_REQUIRED";
        }
        c12152rt.A00(str, "statusCode");
        c12152rt.A00(this.A02, "resolution");
        c12152rt.A00(this.A03, "message");
        return c12152rt.toString();
    }

    @Override // android.os.Parcelable
    public final void writeToParcel(@NonNull Parcel parcel, int i) {
        int A00 = C4cN.A00(parcel);
        C4cN.A03(parcel, 1, this.A00);
        C4cN.A03(parcel, 2, this.A01);
        C4cN.A04(parcel, this.A02, 3, i);
        C4cN.A05(parcel, this.A03, 4);
        C4cN.A02(parcel, A00);
    }
}
