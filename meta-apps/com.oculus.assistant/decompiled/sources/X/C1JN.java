package X;

import android.content.Context;
import android.content.res.TypedArray;
import android.graphics.drawable.ColorDrawable;
import android.util.AttributeSet;
import android.util.Log;
import android.util.SparseIntArray;
import android.util.TypedValue;
import android.view.LayoutInflater;
import android.view.View;
import android.view.ViewGroup;
import androidx.constraintlayout.widget.Barrier;
import androidx.constraintlayout.widget.ConstraintLayout;
import androidx.recyclerview.widget.RecyclerView;
import com.facebook.proxygen.HTTPTransportCallback;
import com.facebook.traffic.knob.InbandTelemetryBweEstimate;
import com.oculus.aidl.OVRServiceInterface;
import java.lang.reflect.InvocationTargetException;
import java.util.Arrays;
import java.util.HashMap;
import java.util.Iterator;

/* renamed from: X.1JN, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1JN {
    public static final int[] A04 = {0, 4, 8};
    public static SparseIntArray A02 = new SparseIntArray();
    public static SparseIntArray A03 = new SparseIntArray();
    public HashMap A01 = AnonymousClass000.A0T();
    public HashMap A00 = AnonymousClass000.A0T();

    static {
        A02(A02(A02(A02(A02(A02(A02(A02(A02(A02(A02(A02(A02(A02(A02(A02(A02(A02(A02(A02(A02(A02(A02(A02(A02(A02(A02(A02(A02(A02(A02(A02(A02(A02(A02(A02(A02(A02(A02(A02(A02(A02(A02(A02(A02(A02(A02(A02(A02(A02(A02(A02(A02(A02(A02(A02(A02(A02(A02(A02(A02(A02(A02(A02(A02(A02(A02(A02(A02(A02(A02(A02(A02(A02(A02(A02(A02(A02(A01(A01(A01(A01(A01(A01(A01(A01(A01(A01(A01(A01(A01(A01(A01(A01(A01(A01(A01(A01(A01(A01(A01(A01(A01(A01(A01(A01(A01(A01(A01(A01(A01(A01(A01(A01(A01(A01(A01(A01(A01(A01(A01(A01(A01(A01(A01(A01(A01(A01(A01(A01(A01(A01(A01(A01(A01(A01(A01(A01(A01(A01(A01(A01(A01(A01(A01(A01(A01(A01(A01(A01(A01(A01(A01(A01(A01(A01(A01(A01(A01(A01(A01(A01(A01(A01(A01(A01(A01(A01(A01(A01(A01(A01(A01(A01(A02, 82, 25), 83, 26), 85, 29), 86, 30), 92, 36), 91, 35), 63, 4), 62, 3), 58, 1), 60, 91), 59, 92), 101, 6), 102, 7), 70, 17), 71, 18), 72, 19), 54, 99), 0, 27), 87, 32), 88, 33), 69, 10), 68, 9), 106, 13), 109, 16), 107, 14), 104, 11), 108, 15), 105, 12), 95, 40), 80, 39), 79, 41), 94, 42), 78, 20), 93, 37), 67, 5), 81, 87), 90, 87), 84, 87), 61, 87), 57, 87), 5, 24), 7, 28), 23, 31), 24, 8), 6, 34), 8, 2), 3, 23), 4, 21), 96, 95), 73, 96), 2, 22), 13, 43), 26, 44), 21, 45), 22, 46), 20, 60), 18, 47), 19, 48), 14, 49), 15, 50), 16, 51), 17, 52), 25, 53), 97, 54), 74, 55), 98, 56), 75, 57), 99, 58), 76, 59), 64, 61), 66, 62), 65, 63), 28, 64), 121, 65), 35, 66), 122, 67), 113, 79), 1, 38), 112, 68), 100, 69), 77, 70), 111, 97), 32, 71), 30, 72), 31, 73), 33, 74), 29, 75), 114, 76), 89, 77), 123, 78), 56, 80), 55, 81), 116, 82), 120, 83), 119, 84), 118, 85), 117, 86), 85, 6), 85, 7), 0, 27), 89, 13), 92, 16), 90, 14), 87, 11), 91, 15), 88, 12), 78, 40), 71, 39), 70, 41), 77, 42), 69, 20), 76, 37), 60, 5), 72, 87), 75, 87), 73, 87), 57, 87), 56, 87), 5, 24), 7, 28), 23, 31), 24, 8), 6, 34), 8, 2), 3, 23), 4, 21), 79, 95), 64, 96), 2, 22), 13, 43), 26, 44), 21, 45), 22, 46), 20, 60), 18, 47), 19, 48), 14, 49), 15, 50), 16, 51), 17, 52), 25, 53), 80, 54), 65, 55), 81, 56), 66, 57), 82, 58), 67, 59), 59, 62), 58, 63), 28, 64), 105, 65), 34, 66), 106, 67), 96, 79), 1, 38), 97, 98), 95, 68), 83, 69), 68, 70), 32, 71), 30, 72), 31, 73), 33, 74), 29, 75), 98, 76), 74, 77), 107, 78), 55, 80), 54, 81), 100, 82), 104, 83), 103, 84), 102, 85), 101, 86).append(94, 97);
    }

    public static C1JP A03(Context context, AttributeSet attrs, boolean override) {
        StringBuilder A0L;
        String str;
        int i;
        boolean z;
        int i2;
        int i3;
        String str2;
        int i4;
        int i5;
        int i6;
        String str3;
        float f;
        float dimension;
        int resourceId;
        int i7;
        C1JP c1jp = new C1JP();
        TypedArray obtainStyledAttributes = context.obtainStyledAttributes(attrs, override ? C1JL.A03 : C1JL.A00);
        if (override) {
            int indexCount = obtainStyledAttributes.getIndexCount();
            C14391Ew c14391Ew = new C14391Ew();
            c1jp.A01 = c14391Ew;
            C1JW c1jw = c1jp.A04;
            c1jw.A0C = false;
            C1JS c1js = c1jp.A03;
            c1js.A12 = false;
            C15221Jb c15221Jb = c1jp.A05;
            c15221Jb.A04 = false;
            C1JV c1jv = c1jp.A06;
            c1jv.A0D = false;
            for (int i8 = 0; i8 < indexCount; i8++) {
                int index = obtainStyledAttributes.getIndex(i8);
                float f2 = 1.0f;
                int i9 = 17;
                int i10 = -1;
                switch (A03.get(index)) {
                    case 2:
                        i9 = 2;
                        i3 = c1js.A0C;
                        i4 = obtainStyledAttributes.getDimensionPixelSize(index, i3);
                        c14391Ew.A01(i9, i4);
                        break;
                    case 3:
                    case 4:
                    case OVRServiceInterface.Stub.TRANSACTION_getLatestAvailableAppInformation /* 9 */:
                    case OVRServiceInterface.Stub.TRANSACTION_getInvitableUsersFlowIntent /* 10 */:
                    case OVRServiceInterface.Stub.TRANSACTION_sharedMicrophoneStop /* 25 */:
                    case OVRServiceInterface.Stub.TRANSACTION_sharedMicrophoneDisableNoiseSuppressor /* 26 */:
                    case OVRServiceInterface.Stub.TRANSACTION_assetFileDownloadById /* 29 */:
                    case OVRServiceInterface.Stub.TRANSACTION_assetFileDownloadByName /* 30 */:
                    case 32:
                    case OVRServiceInterface.Stub.TRANSACTION_assetFileDeleteById /* 33 */:
                    case OVRServiceInterface.Stub.TRANSACTION_assetFileStatusById /* 35 */:
                    case OVRServiceInterface.Stub.TRANSACTION_assetFileStatusByName /* 36 */:
                    case 61:
                    case 88:
                    case 89:
                    case 90:
                    case 91:
                    case 92:
                    default:
                        str2 = "Unknown attribute 0x";
                        StringBuilder A0O = AnonymousClass000.A0O(str2);
                        C0S9.A1J(A0O, index);
                        A0O.append("   ");
                        A0O.append(A02.get(index));
                        Log.w("ConstraintSet", A0O.toString());
                        break;
                    case 5:
                        i6 = 5;
                        str3 = obtainStyledAttributes.getString(index);
                        c14391Ew.A02(i6, str3);
                        break;
                    case OVRServiceInterface.Stub.TRANSACTION_getBaseURLEndpoint /* 6 */:
                        i9 = 6;
                        i4 = obtainStyledAttributes.getDimensionPixelOffset(index, c1js.A0H);
                        c14391Ew.A01(i9, i4);
                        break;
                    case 7:
                        i9 = 7;
                        i4 = obtainStyledAttributes.getDimensionPixelOffset(index, c1js.A0I);
                        c14391Ew.A01(i9, i4);
                        break;
                    case 8:
                        i9 = 8;
                        i3 = c1js.A0J;
                        i4 = obtainStyledAttributes.getDimensionPixelSize(index, i3);
                        c14391Ew.A01(i9, i4);
                        break;
                    case OVRServiceInterface.Stub.TRANSACTION_getInstalledVRApplications /* 11 */:
                        i9 = 11;
                        i3 = c1js.A0N;
                        i4 = obtainStyledAttributes.getDimensionPixelSize(index, i3);
                        c14391Ew.A01(i9, i4);
                        break;
                    case OVRServiceInterface.Stub.TRANSACTION_setSystemVoipPassthrough /* 12 */:
                        i9 = 12;
                        i3 = c1js.A0O;
                        i4 = obtainStyledAttributes.getDimensionPixelSize(index, i3);
                        c14391Ew.A01(i9, i4);
                        break;
                    case OVRServiceInterface.Stub.TRANSACTION_setSystemVoipMicrophoneMuted /* 13 */:
                        i9 = 13;
                        i3 = c1js.A0P;
                        i4 = obtainStyledAttributes.getDimensionPixelSize(index, i3);
                        c14391Ew.A01(i9, i4);
                        break;
                    case OVRServiceInterface.Stub.TRANSACTION_setSystemVoipSuppressed /* 14 */:
                        i9 = 14;
                        i3 = c1js.A0Q;
                        i4 = obtainStyledAttributes.getDimensionPixelSize(index, i3);
                        c14391Ew.A01(i9, i4);
                        break;
                    case OVRServiceInterface.Stub.TRANSACTION_getSystemVoipData /* 15 */:
                        i9 = 15;
                        i3 = c1js.A0R;
                        i4 = obtainStyledAttributes.getDimensionPixelSize(index, i3);
                        c14391Ew.A01(i9, i4);
                        break;
                    case 16:
                        i9 = 16;
                        i3 = c1js.A0S;
                        i4 = obtainStyledAttributes.getDimensionPixelSize(index, i3);
                        c14391Ew.A01(i9, i4);
                        break;
                    case OVRServiceInterface.Stub.TRANSACTION_getSystemVoipStatus /* 17 */:
                        i4 = obtainStyledAttributes.getDimensionPixelOffset(index, c1js.A0T);
                        c14391Ew.A01(i9, i4);
                        break;
                    case OVRServiceInterface.Stub.TRANSACTION_getSystemVoipMicrophoneMuted /* 18 */:
                        i9 = 18;
                        i4 = obtainStyledAttributes.getDimensionPixelOffset(index, c1js.A0U);
                        c14391Ew.A01(i9, i4);
                        break;
                    case OVRServiceInterface.Stub.TRANSACTION_startPartyChat /* 19 */:
                        i5 = 19;
                        f2 = c1js.A01;
                        dimension = obtainStyledAttributes.getFloat(index, f2);
                        c14391Ew.A00(i5, dimension);
                        break;
                    case 20:
                        i5 = 20;
                        f2 = c1js.A03;
                        dimension = obtainStyledAttributes.getFloat(index, f2);
                        c14391Ew.A00(i5, dimension);
                        break;
                    case OVRServiceInterface.Stub.TRANSACTION_partyChatSetVolume /* 21 */:
                        resourceId = obtainStyledAttributes.getLayoutDimension(index, c1js.A0e);
                        i7 = 21;
                        c14391Ew.A01(i7, resourceId);
                        break;
                    case OVRServiceInterface.Stub.TRANSACTION_partyChatGetVolume /* 22 */:
                        i9 = 22;
                        i10 = A04[obtainStyledAttributes.getInt(index, c15221Jb.A03)];
                        c14391Ew.A01(i9, i10);
                        break;
                    case OVRServiceInterface.Stub.TRANSACTION_getSharedMicrophoneData /* 23 */:
                        i9 = 23;
                        i4 = obtainStyledAttributes.getLayoutDimension(index, c1js.A0g);
                        c14391Ew.A01(i9, i4);
                        break;
                    case OVRServiceInterface.Stub.TRANSACTION_getSharedMicrophoneSocketFD /* 24 */:
                        i9 = 24;
                        i3 = c1js.A0Z;
                        i4 = obtainStyledAttributes.getDimensionPixelSize(index, i3);
                        c14391Ew.A01(i9, i4);
                        break;
                    case OVRServiceInterface.Stub.TRANSACTION_sharedMicrophoneEnableNoiseSuppressor /* 27 */:
                        i9 = 27;
                        i2 = c1js.A0i;
                        i4 = obtainStyledAttributes.getInt(index, i2);
                        c14391Ew.A01(i9, i4);
                        break;
                    case OVRServiceInterface.Stub.TRANSACTION_updatePlatformContext /* 28 */:
                        i9 = 28;
                        i3 = c1js.A0j;
                        i4 = obtainStyledAttributes.getDimensionPixelSize(index, i3);
                        c14391Ew.A01(i9, i4);
                        break;
                    case 31:
                        i9 = 31;
                        i3 = c1js.A0m;
                        i4 = obtainStyledAttributes.getDimensionPixelSize(index, i3);
                        c14391Ew.A01(i9, i4);
                        break;
                    case OVRServiceInterface.Stub.TRANSACTION_assetFileDeleteByName /* 34 */:
                        i9 = 34;
                        i3 = c1js.A0p;
                        i4 = obtainStyledAttributes.getDimensionPixelSize(index, i3);
                        c14391Ew.A01(i9, i4);
                        break;
                    case OVRServiceInterface.Stub.TRANSACTION_assetFileList /* 37 */:
                        i5 = 37;
                        f2 = c1js.A05;
                        dimension = obtainStyledAttributes.getFloat(index, f2);
                        c14391Ew.A00(i5, dimension);
                        break;
                    case OVRServiceInterface.Stub.TRANSACTION_languagePackGetCurrent /* 38 */:
                        resourceId = obtainStyledAttributes.getResourceId(index, c1jp.A00);
                        c1jp.A00 = resourceId;
                        i7 = 38;
                        c14391Ew.A01(i7, resourceId);
                        break;
                    case OVRServiceInterface.Stub.TRANSACTION_languagePackSetCurrent /* 39 */:
                        i5 = 39;
                        f2 = c1js.A04;
                        dimension = obtainStyledAttributes.getFloat(index, f2);
                        c14391Ew.A00(i5, dimension);
                        break;
                    case OVRServiceInterface.Stub.TRANSACTION_getCloudStorage2UserDirectoryPath /* 40 */:
                        i5 = 40;
                        f2 = c1js.A06;
                        dimension = obtainStyledAttributes.getFloat(index, f2);
                        c14391Ew.A00(i5, dimension);
                        break;
                    case OVRServiceInterface.Stub.TRANSACTION_launchOtherApp /* 41 */:
                        i9 = 41;
                        i2 = c1js.A0Y;
                        i4 = obtainStyledAttributes.getInt(index, i2);
                        c14391Ew.A01(i9, i4);
                        break;
                    case OVRServiceInterface.Stub.TRANSACTION_setRichPresence /* 42 */:
                        i9 = 42;
                        i2 = c1js.A0s;
                        i4 = obtainStyledAttributes.getInt(index, i2);
                        c14391Ew.A01(i9, i4);
                        break;
                    case OVRServiceInterface.Stub.TRANSACTION_registerProcessToken /* 43 */:
                        i5 = 43;
                        f2 = c15221Jb.A00;
                        dimension = obtainStyledAttributes.getFloat(index, f2);
                        c14391Ew.A00(i5, dimension);
                        break;
                    case OVRServiceInterface.Stub.TRANSACTION_getViewerPurchasesDurableCacheJSON /* 44 */:
                        i5 = 44;
                        c14391Ew.A03(44, true);
                        f = c1jv.A00;
                        dimension = obtainStyledAttributes.getDimension(index, f);
                        c14391Ew.A00(i5, dimension);
                        break;
                    case OVRServiceInterface.Stub.TRANSACTION_getCurrentMapUuid /* 45 */:
                        i5 = 45;
                        f2 = c1jv.A02;
                        dimension = obtainStyledAttributes.getFloat(index, f2);
                        c14391Ew.A00(i5, dimension);
                        break;
                    case OVRServiceInterface.Stub.TRANSACTION_shareMap /* 46 */:
                        i5 = 46;
                        f2 = c1jv.A03;
                        dimension = obtainStyledAttributes.getFloat(index, f2);
                        c14391Ew.A00(i5, dimension);
                        break;
                    case OVRServiceInterface.Stub.TRANSACTION_requestMap /* 47 */:
                        i5 = 47;
                        f2 = c1jv.A04;
                        dimension = obtainStyledAttributes.getFloat(index, f2);
                        c14391Ew.A00(i5, dimension);
                        break;
                    case OVRServiceInterface.Stub.TRANSACTION_getDeviceScopedAccessToken /* 48 */:
                        i5 = 48;
                        f2 = c1jv.A05;
                        dimension = obtainStyledAttributes.getFloat(index, f2);
                        c14391Ew.A00(i5, dimension);
                        break;
                    case OVRServiceInterface.Stub.TRANSACTION_getMicrophoneAvailability /* 49 */:
                        i5 = 49;
                        f = c1jv.A06;
                        dimension = obtainStyledAttributes.getDimension(index, f);
                        c14391Ew.A00(i5, dimension);
                        break;
                    case 50:
                        i5 = 50;
                        f = c1jv.A07;
                        dimension = obtainStyledAttributes.getDimension(index, f);
                        c14391Ew.A00(i5, dimension);
                        break;
                    case OVRServiceInterface.Stub.TRANSACTION_assetFileDownloadByNameWithCb /* 51 */:
                        i5 = 51;
                        f = c1jv.A08;
                        dimension = obtainStyledAttributes.getDimension(index, f);
                        c14391Ew.A00(i5, dimension);
                        break;
                    case OVRServiceInterface.Stub.TRANSACTION_assetFileDownloadCancelByIdWithCb /* 52 */:
                        i5 = 52;
                        f = c1jv.A09;
                        dimension = obtainStyledAttributes.getDimension(index, f);
                        c14391Ew.A00(i5, dimension);
                        break;
                    case OVRServiceInterface.Stub.TRANSACTION_assetFileDownloadCancelByNameWithCb /* 53 */:
                        i5 = 53;
                        f = c1jv.A0A;
                        dimension = obtainStyledAttributes.getDimension(index, f);
                        c14391Ew.A00(i5, dimension);
                        break;
                    case OVRServiceInterface.Stub.TRANSACTION_getPlatformIntegrityAttestationToken /* 54 */:
                        i9 = 54;
                        i2 = c1js.A0t;
                        i4 = obtainStyledAttributes.getInt(index, i2);
                        c14391Ew.A01(i9, i4);
                        break;
                    case 55:
                        i9 = 55;
                        i2 = c1js.A0V;
                        i4 = obtainStyledAttributes.getInt(index, i2);
                        c14391Ew.A01(i9, i4);
                        break;
                    case 56:
                        i9 = 56;
                        i3 = c1js.A0u;
                        i4 = obtainStyledAttributes.getDimensionPixelSize(index, i3);
                        c14391Ew.A01(i9, i4);
                        break;
                    case 57:
                        i9 = 57;
                        i3 = c1js.A0W;
                        i4 = obtainStyledAttributes.getDimensionPixelSize(index, i3);
                        c14391Ew.A01(i9, i4);
                        break;
                    case 58:
                        i9 = 58;
                        i3 = c1js.A0v;
                        i4 = obtainStyledAttributes.getDimensionPixelSize(index, i3);
                        c14391Ew.A01(i9, i4);
                        break;
                    case 59:
                        i9 = 59;
                        i3 = c1js.A0X;
                        i4 = obtainStyledAttributes.getDimensionPixelSize(index, i3);
                        c14391Ew.A01(i9, i4);
                        break;
                    case 60:
                        i5 = 60;
                        f2 = c1jv.A01;
                        dimension = obtainStyledAttributes.getFloat(index, f2);
                        c14391Ew.A00(i5, dimension);
                        break;
                    case 62:
                        i9 = 62;
                        i3 = c1js.A0G;
                        i4 = obtainStyledAttributes.getDimensionPixelSize(index, i3);
                        c14391Ew.A01(i9, i4);
                        break;
                    case 63:
                        i5 = 63;
                        f2 = c1js.A00;
                        dimension = obtainStyledAttributes.getFloat(index, f2);
                        c14391Ew.A00(i5, dimension);
                        break;
                    case HTTPTransportCallback.BODY_BYTES_GENERATED /* 64 */:
                        i9 = 64;
                        i4 = A00(obtainStyledAttributes, index, c1jw.A04);
                        c14391Ew.A01(i9, i4);
                        break;
                    case 65:
                        i6 = 65;
                        if (obtainStyledAttributes.peekValue(index).type != 3) {
                            str3 = C15261Jk.A00[obtainStyledAttributes.getInteger(index, 0)];
                            c14391Ew.A02(i6, str3);
                            break;
                        }
                        str3 = obtainStyledAttributes.getString(index);
                        c14391Ew.A02(i6, str3);
                    case 66:
                        i9 = 66;
                        i4 = obtainStyledAttributes.getInt(index, 0);
                        c14391Ew.A01(i9, i4);
                        break;
                    case 67:
                        i5 = 67;
                        f2 = c1jw.A01;
                        dimension = obtainStyledAttributes.getFloat(index, f2);
                        c14391Ew.A00(i5, dimension);
                        break;
                    case 68:
                        i5 = 68;
                        f2 = c15221Jb.A01;
                        dimension = obtainStyledAttributes.getFloat(index, f2);
                        c14391Ew.A00(i5, dimension);
                        break;
                    case 69:
                        i5 = 69;
                        dimension = obtainStyledAttributes.getFloat(index, f2);
                        c14391Ew.A00(i5, dimension);
                        break;
                    case 70:
                        i5 = 70;
                        dimension = obtainStyledAttributes.getFloat(index, f2);
                        c14391Ew.A00(i5, dimension);
                        break;
                    case 71:
                        Log.e("ConstraintSet", "CURRENTLY UNSUPPORTED");
                        break;
                    case 72:
                        i9 = 72;
                        i2 = c1js.A0c;
                        i4 = obtainStyledAttributes.getInt(index, i2);
                        c14391Ew.A01(i9, i4);
                        break;
                    case 73:
                        i9 = 73;
                        i3 = c1js.A0d;
                        i4 = obtainStyledAttributes.getDimensionPixelSize(index, i3);
                        c14391Ew.A01(i9, i4);
                        break;
                    case 74:
                        i6 = 74;
                        str3 = obtainStyledAttributes.getString(index);
                        c14391Ew.A02(i6, str3);
                        break;
                    case 75:
                        i = 75;
                        z = c1js.A13;
                        c14391Ew.A03(i, obtainStyledAttributes.getBoolean(index, z));
                        break;
                    case 76:
                        i9 = 76;
                        i2 = c1jw.A06;
                        i4 = obtainStyledAttributes.getInt(index, i2);
                        c14391Ew.A01(i9, i4);
                        break;
                    case 77:
                        i6 = 77;
                        str3 = obtainStyledAttributes.getString(index);
                        c14391Ew.A02(i6, str3);
                        break;
                    case 78:
                        i9 = 78;
                        i2 = c15221Jb.A02;
                        i4 = obtainStyledAttributes.getInt(index, i2);
                        c14391Ew.A01(i9, i4);
                        break;
                    case 79:
                        i5 = 79;
                        f2 = c1jw.A00;
                        dimension = obtainStyledAttributes.getFloat(index, f2);
                        c14391Ew.A00(i5, dimension);
                        break;
                    case 80:
                        i = 80;
                        z = c1js.A10;
                        c14391Ew.A03(i, obtainStyledAttributes.getBoolean(index, z));
                        break;
                    case 81:
                        i = 81;
                        z = c1js.A0z;
                        c14391Ew.A03(i, obtainStyledAttributes.getBoolean(index, z));
                        break;
                    case 82:
                        i9 = 82;
                        i4 = obtainStyledAttributes.getInteger(index, c1jw.A03);
                        c14391Ew.A01(i9, i4);
                        break;
                    case 83:
                        i9 = 83;
                        i4 = A00(obtainStyledAttributes, index, c1jv.A0B);
                        c14391Ew.A01(i9, i4);
                        break;
                    case 84:
                        i9 = 84;
                        i4 = obtainStyledAttributes.getInteger(index, c1jw.A09);
                        c14391Ew.A01(i9, i4);
                        break;
                    case 85:
                        i5 = 85;
                        f2 = c1jw.A02;
                        dimension = obtainStyledAttributes.getFloat(index, f2);
                        c14391Ew.A00(i5, dimension);
                        break;
                    case 86:
                        TypedValue peekValue = obtainStyledAttributes.peekValue(index);
                        i9 = 88;
                        if (peekValue.type == 1) {
                            int resourceId2 = obtainStyledAttributes.getResourceId(index, -1);
                            c1jw.A08 = resourceId2;
                            c14391Ew.A01(89, resourceId2);
                            if (c1jw.A08 == -1) {
                                break;
                            }
                        } else {
                            if (peekValue.type == 3) {
                                String string = obtainStyledAttributes.getString(index);
                                c1jw.A0A = string;
                                c14391Ew.A02(90, string);
                                if (c1jw.A0A.indexOf("/") > 0) {
                                    int resourceId3 = obtainStyledAttributes.getResourceId(index, -1);
                                    c1jw.A08 = resourceId3;
                                    c14391Ew.A01(89, resourceId3);
                                }
                            } else {
                                i10 = obtainStyledAttributes.getInteger(index, c1jw.A08);
                            }
                            c14391Ew.A01(i9, i10);
                            break;
                        }
                        i4 = -2;
                        c14391Ew.A01(i9, i4);
                        break;
                    case 87:
                        str2 = "unused attribute 0x";
                        StringBuilder A0O2 = AnonymousClass000.A0O(str2);
                        C0S9.A1J(A0O2, index);
                        A0O2.append("   ");
                        A0O2.append(A02.get(index));
                        Log.w("ConstraintSet", A0O2.toString());
                        break;
                    case 93:
                        i9 = 93;
                        i3 = c1js.A08;
                        i4 = obtainStyledAttributes.getDimensionPixelSize(index, i3);
                        c14391Ew.A01(i9, i4);
                        break;
                    case 94:
                        i9 = 94;
                        i3 = c1js.A0M;
                        i4 = obtainStyledAttributes.getDimensionPixelSize(index, i3);
                        c14391Ew.A01(i9, i4);
                        break;
                    case 95:
                        A04(obtainStyledAttributes, c14391Ew, index, 0);
                        break;
                    case 96:
                        A04(obtainStyledAttributes, c14391Ew, index, 1);
                        break;
                    case 97:
                        i9 = 97;
                        i2 = c1js.A0h;
                        i4 = obtainStyledAttributes.getInt(index, i2);
                        c14391Ew.A01(i9, i4);
                        break;
                    case 98:
                        if (obtainStyledAttributes.peekValue(index).type == 3) {
                            obtainStyledAttributes.getString(index);
                            break;
                        } else {
                            c1jp.A00 = obtainStyledAttributes.getResourceId(index, c1jp.A00);
                            break;
                        }
                    case 99:
                        i = 99;
                        z = c1js.A11;
                        c14391Ew.A03(i, obtainStyledAttributes.getBoolean(index, z));
                        break;
                }
            }
        } else {
            int indexCount2 = obtainStyledAttributes.getIndexCount();
            for (int i11 = 0; i11 < indexCount2; i11++) {
                int index2 = obtainStyledAttributes.getIndex(i11);
                if (index2 != 1 && 23 != index2 && 24 != index2) {
                    c1jp.A04.A0C = true;
                    c1jp.A03.A12 = true;
                    c1jp.A05.A04 = true;
                    c1jp.A06.A0D = true;
                }
                SparseIntArray sparseIntArray = A02;
                switch (sparseIntArray.get(index2)) {
                    case 1:
                        C1JS c1js2 = c1jp.A03;
                        c1js2.A09 = A00(obtainStyledAttributes, index2, c1js2.A09);
                        continue;
                    case 2:
                        C1JS c1js3 = c1jp.A03;
                        c1js3.A0C = obtainStyledAttributes.getDimensionPixelSize(index2, c1js3.A0C);
                        continue;
                    case 3:
                        C1JS c1js4 = c1jp.A03;
                        c1js4.A0D = A00(obtainStyledAttributes, index2, c1js4.A0D);
                        continue;
                    case 4:
                        C1JS c1js5 = c1jp.A03;
                        c1js5.A0E = A00(obtainStyledAttributes, index2, c1js5.A0E);
                        continue;
                    case 5:
                        c1jp.A03.A0w = obtainStyledAttributes.getString(index2);
                        continue;
                    case OVRServiceInterface.Stub.TRANSACTION_getBaseURLEndpoint /* 6 */:
                        C1JS c1js6 = c1jp.A03;
                        c1js6.A0H = obtainStyledAttributes.getDimensionPixelOffset(index2, c1js6.A0H);
                        continue;
                    case 7:
                        C1JS c1js7 = c1jp.A03;
                        c1js7.A0I = obtainStyledAttributes.getDimensionPixelOffset(index2, c1js7.A0I);
                        continue;
                    case 8:
                        C1JS c1js8 = c1jp.A03;
                        c1js8.A0J = obtainStyledAttributes.getDimensionPixelSize(index2, c1js8.A0J);
                        continue;
                    case OVRServiceInterface.Stub.TRANSACTION_getLatestAvailableAppInformation /* 9 */:
                        C1JS c1js9 = c1jp.A03;
                        c1js9.A0K = A00(obtainStyledAttributes, index2, c1js9.A0K);
                        continue;
                    case OVRServiceInterface.Stub.TRANSACTION_getInvitableUsersFlowIntent /* 10 */:
                        C1JS c1js10 = c1jp.A03;
                        c1js10.A0L = A00(obtainStyledAttributes, index2, c1js10.A0L);
                        continue;
                    case OVRServiceInterface.Stub.TRANSACTION_getInstalledVRApplications /* 11 */:
                        C1JS c1js11 = c1jp.A03;
                        c1js11.A0N = obtainStyledAttributes.getDimensionPixelSize(index2, c1js11.A0N);
                        continue;
                    case OVRServiceInterface.Stub.TRANSACTION_setSystemVoipPassthrough /* 12 */:
                        C1JS c1js12 = c1jp.A03;
                        c1js12.A0O = obtainStyledAttributes.getDimensionPixelSize(index2, c1js12.A0O);
                        continue;
                    case OVRServiceInterface.Stub.TRANSACTION_setSystemVoipMicrophoneMuted /* 13 */:
                        C1JS c1js13 = c1jp.A03;
                        c1js13.A0P = obtainStyledAttributes.getDimensionPixelSize(index2, c1js13.A0P);
                        continue;
                    case OVRServiceInterface.Stub.TRANSACTION_setSystemVoipSuppressed /* 14 */:
                        C1JS c1js14 = c1jp.A03;
                        c1js14.A0Q = obtainStyledAttributes.getDimensionPixelSize(index2, c1js14.A0Q);
                        continue;
                    case OVRServiceInterface.Stub.TRANSACTION_getSystemVoipData /* 15 */:
                        C1JS c1js15 = c1jp.A03;
                        c1js15.A0R = obtainStyledAttributes.getDimensionPixelSize(index2, c1js15.A0R);
                        continue;
                    case 16:
                        C1JS c1js16 = c1jp.A03;
                        c1js16.A0S = obtainStyledAttributes.getDimensionPixelSize(index2, c1js16.A0S);
                        continue;
                    case OVRServiceInterface.Stub.TRANSACTION_getSystemVoipStatus /* 17 */:
                        C1JS c1js17 = c1jp.A03;
                        c1js17.A0T = obtainStyledAttributes.getDimensionPixelOffset(index2, c1js17.A0T);
                        continue;
                    case OVRServiceInterface.Stub.TRANSACTION_getSystemVoipMicrophoneMuted /* 18 */:
                        C1JS c1js18 = c1jp.A03;
                        c1js18.A0U = obtainStyledAttributes.getDimensionPixelOffset(index2, c1js18.A0U);
                        continue;
                    case OVRServiceInterface.Stub.TRANSACTION_startPartyChat /* 19 */:
                        C1JS c1js19 = c1jp.A03;
                        c1js19.A01 = obtainStyledAttributes.getFloat(index2, c1js19.A01);
                        continue;
                    case 20:
                        C1JS c1js20 = c1jp.A03;
                        c1js20.A03 = obtainStyledAttributes.getFloat(index2, c1js20.A03);
                        continue;
                    case OVRServiceInterface.Stub.TRANSACTION_partyChatSetVolume /* 21 */:
                        C1JS c1js21 = c1jp.A03;
                        c1js21.A0e = obtainStyledAttributes.getLayoutDimension(index2, c1js21.A0e);
                        continue;
                    case OVRServiceInterface.Stub.TRANSACTION_partyChatGetVolume /* 22 */:
                        C15221Jb c15221Jb2 = c1jp.A05;
                        int i12 = obtainStyledAttributes.getInt(index2, c15221Jb2.A03);
                        c15221Jb2.A03 = i12;
                        c15221Jb2.A03 = A04[i12];
                        continue;
                    case OVRServiceInterface.Stub.TRANSACTION_getSharedMicrophoneData /* 23 */:
                        C1JS c1js22 = c1jp.A03;
                        c1js22.A0g = obtainStyledAttributes.getLayoutDimension(index2, c1js22.A0g);
                        continue;
                    case OVRServiceInterface.Stub.TRANSACTION_getSharedMicrophoneSocketFD /* 24 */:
                        C1JS c1js23 = c1jp.A03;
                        c1js23.A0Z = obtainStyledAttributes.getDimensionPixelSize(index2, c1js23.A0Z);
                        continue;
                    case OVRServiceInterface.Stub.TRANSACTION_sharedMicrophoneStop /* 25 */:
                        C1JS c1js24 = c1jp.A03;
                        c1js24.A0a = A00(obtainStyledAttributes, index2, c1js24.A0a);
                        continue;
                    case OVRServiceInterface.Stub.TRANSACTION_sharedMicrophoneDisableNoiseSuppressor /* 26 */:
                        C1JS c1js25 = c1jp.A03;
                        c1js25.A0b = A00(obtainStyledAttributes, index2, c1js25.A0b);
                        continue;
                    case OVRServiceInterface.Stub.TRANSACTION_sharedMicrophoneEnableNoiseSuppressor /* 27 */:
                        C1JS c1js26 = c1jp.A03;
                        c1js26.A0i = obtainStyledAttributes.getInt(index2, c1js26.A0i);
                        continue;
                    case OVRServiceInterface.Stub.TRANSACTION_updatePlatformContext /* 28 */:
                        C1JS c1js27 = c1jp.A03;
                        c1js27.A0j = obtainStyledAttributes.getDimensionPixelSize(index2, c1js27.A0j);
                        continue;
                    case OVRServiceInterface.Stub.TRANSACTION_assetFileDownloadById /* 29 */:
                        C1JS c1js28 = c1jp.A03;
                        c1js28.A0k = A00(obtainStyledAttributes, index2, c1js28.A0k);
                        continue;
                    case OVRServiceInterface.Stub.TRANSACTION_assetFileDownloadByName /* 30 */:
                        C1JS c1js29 = c1jp.A03;
                        c1js29.A0l = A00(obtainStyledAttributes, index2, c1js29.A0l);
                        continue;
                    case 31:
                        C1JS c1js30 = c1jp.A03;
                        c1js30.A0m = obtainStyledAttributes.getDimensionPixelSize(index2, c1js30.A0m);
                        continue;
                    case 32:
                        C1JS c1js31 = c1jp.A03;
                        c1js31.A0n = A00(obtainStyledAttributes, index2, c1js31.A0n);
                        continue;
                    case OVRServiceInterface.Stub.TRANSACTION_assetFileDeleteById /* 33 */:
                        C1JS c1js32 = c1jp.A03;
                        c1js32.A0o = A00(obtainStyledAttributes, index2, c1js32.A0o);
                        continue;
                    case OVRServiceInterface.Stub.TRANSACTION_assetFileDeleteByName /* 34 */:
                        C1JS c1js33 = c1jp.A03;
                        c1js33.A0p = obtainStyledAttributes.getDimensionPixelSize(index2, c1js33.A0p);
                        continue;
                    case OVRServiceInterface.Stub.TRANSACTION_assetFileStatusById /* 35 */:
                        C1JS c1js34 = c1jp.A03;
                        c1js34.A0q = A00(obtainStyledAttributes, index2, c1js34.A0q);
                        continue;
                    case OVRServiceInterface.Stub.TRANSACTION_assetFileStatusByName /* 36 */:
                        C1JS c1js35 = c1jp.A03;
                        c1js35.A0r = A00(obtainStyledAttributes, index2, c1js35.A0r);
                        continue;
                    case OVRServiceInterface.Stub.TRANSACTION_assetFileList /* 37 */:
                        C1JS c1js36 = c1jp.A03;
                        c1js36.A05 = obtainStyledAttributes.getFloat(index2, c1js36.A05);
                        continue;
                    case OVRServiceInterface.Stub.TRANSACTION_languagePackGetCurrent /* 38 */:
                        c1jp.A00 = obtainStyledAttributes.getResourceId(index2, c1jp.A00);
                        continue;
                    case OVRServiceInterface.Stub.TRANSACTION_languagePackSetCurrent /* 39 */:
                        C1JS c1js37 = c1jp.A03;
                        c1js37.A04 = obtainStyledAttributes.getFloat(index2, c1js37.A04);
                        continue;
                    case OVRServiceInterface.Stub.TRANSACTION_getCloudStorage2UserDirectoryPath /* 40 */:
                        C1JS c1js38 = c1jp.A03;
                        c1js38.A06 = obtainStyledAttributes.getFloat(index2, c1js38.A06);
                        continue;
                    case OVRServiceInterface.Stub.TRANSACTION_launchOtherApp /* 41 */:
                        C1JS c1js39 = c1jp.A03;
                        c1js39.A0Y = obtainStyledAttributes.getInt(index2, c1js39.A0Y);
                        continue;
                    case OVRServiceInterface.Stub.TRANSACTION_setRichPresence /* 42 */:
                        C1JS c1js40 = c1jp.A03;
                        c1js40.A0s = obtainStyledAttributes.getInt(index2, c1js40.A0s);
                        continue;
                    case OVRServiceInterface.Stub.TRANSACTION_registerProcessToken /* 43 */:
                        C15221Jb c15221Jb3 = c1jp.A05;
                        c15221Jb3.A00 = obtainStyledAttributes.getFloat(index2, c15221Jb3.A00);
                        continue;
                    case OVRServiceInterface.Stub.TRANSACTION_getViewerPurchasesDurableCacheJSON /* 44 */:
                        C1JV c1jv2 = c1jp.A06;
                        c1jv2.A0C = true;
                        c1jv2.A00 = obtainStyledAttributes.getDimension(index2, c1jv2.A00);
                        continue;
                    case OVRServiceInterface.Stub.TRANSACTION_getCurrentMapUuid /* 45 */:
                        C1JV c1jv3 = c1jp.A06;
                        c1jv3.A02 = obtainStyledAttributes.getFloat(index2, c1jv3.A02);
                        continue;
                    case OVRServiceInterface.Stub.TRANSACTION_shareMap /* 46 */:
                        C1JV c1jv4 = c1jp.A06;
                        c1jv4.A03 = obtainStyledAttributes.getFloat(index2, c1jv4.A03);
                        continue;
                    case OVRServiceInterface.Stub.TRANSACTION_requestMap /* 47 */:
                        C1JV c1jv5 = c1jp.A06;
                        c1jv5.A04 = obtainStyledAttributes.getFloat(index2, c1jv5.A04);
                        continue;
                    case OVRServiceInterface.Stub.TRANSACTION_getDeviceScopedAccessToken /* 48 */:
                        C1JV c1jv6 = c1jp.A06;
                        c1jv6.A05 = obtainStyledAttributes.getFloat(index2, c1jv6.A05);
                        continue;
                    case OVRServiceInterface.Stub.TRANSACTION_getMicrophoneAvailability /* 49 */:
                        C1JV c1jv7 = c1jp.A06;
                        c1jv7.A06 = obtainStyledAttributes.getDimension(index2, c1jv7.A06);
                        continue;
                    case 50:
                        C1JV c1jv8 = c1jp.A06;
                        c1jv8.A07 = obtainStyledAttributes.getDimension(index2, c1jv8.A07);
                        continue;
                    case OVRServiceInterface.Stub.TRANSACTION_assetFileDownloadByNameWithCb /* 51 */:
                        C1JV c1jv9 = c1jp.A06;
                        c1jv9.A08 = obtainStyledAttributes.getDimension(index2, c1jv9.A08);
                        continue;
                    case OVRServiceInterface.Stub.TRANSACTION_assetFileDownloadCancelByIdWithCb /* 52 */:
                        C1JV c1jv10 = c1jp.A06;
                        c1jv10.A09 = obtainStyledAttributes.getDimension(index2, c1jv10.A09);
                        continue;
                    case OVRServiceInterface.Stub.TRANSACTION_assetFileDownloadCancelByNameWithCb /* 53 */:
                        C1JV c1jv11 = c1jp.A06;
                        c1jv11.A0A = obtainStyledAttributes.getDimension(index2, c1jv11.A0A);
                        continue;
                    case OVRServiceInterface.Stub.TRANSACTION_getPlatformIntegrityAttestationToken /* 54 */:
                        C1JS c1js41 = c1jp.A03;
                        c1js41.A0t = obtainStyledAttributes.getInt(index2, c1js41.A0t);
                        continue;
                    case 55:
                        C1JS c1js42 = c1jp.A03;
                        c1js42.A0V = obtainStyledAttributes.getInt(index2, c1js42.A0V);
                        continue;
                    case 56:
                        C1JS c1js43 = c1jp.A03;
                        c1js43.A0u = obtainStyledAttributes.getDimensionPixelSize(index2, c1js43.A0u);
                        continue;
                    case 57:
                        C1JS c1js44 = c1jp.A03;
                        c1js44.A0W = obtainStyledAttributes.getDimensionPixelSize(index2, c1js44.A0W);
                        continue;
                    case 58:
                        C1JS c1js45 = c1jp.A03;
                        c1js45.A0v = obtainStyledAttributes.getDimensionPixelSize(index2, c1js45.A0v);
                        continue;
                    case 59:
                        C1JS c1js46 = c1jp.A03;
                        c1js46.A0X = obtainStyledAttributes.getDimensionPixelSize(index2, c1js46.A0X);
                        continue;
                    case 60:
                        C1JV c1jv12 = c1jp.A06;
                        c1jv12.A01 = obtainStyledAttributes.getFloat(index2, c1jv12.A01);
                        continue;
                    case 61:
                        C1JS c1js47 = c1jp.A03;
                        c1js47.A0F = A00(obtainStyledAttributes, index2, c1js47.A0F);
                        continue;
                    case 62:
                        C1JS c1js48 = c1jp.A03;
                        c1js48.A0G = obtainStyledAttributes.getDimensionPixelSize(index2, c1js48.A0G);
                        continue;
                    case 63:
                        C1JS c1js49 = c1jp.A03;
                        c1js49.A00 = obtainStyledAttributes.getFloat(index2, c1js49.A00);
                        continue;
                    case HTTPTransportCallback.BODY_BYTES_GENERATED /* 64 */:
                        C1JW c1jw2 = c1jp.A04;
                        c1jw2.A04 = A00(obtainStyledAttributes, index2, c1jw2.A04);
                        continue;
                    case 65:
                        c1jp.A04.A0B = obtainStyledAttributes.peekValue(index2).type == 3 ? obtainStyledAttributes.getString(index2) : C15261Jk.A00[obtainStyledAttributes.getInteger(index2, 0)];
                        continue;
                    case 66:
                        c1jp.A04.A05 = obtainStyledAttributes.getInt(index2, 0);
                        continue;
                    case 67:
                        C1JW c1jw3 = c1jp.A04;
                        c1jw3.A01 = obtainStyledAttributes.getFloat(index2, c1jw3.A01);
                        continue;
                    case 68:
                        C15221Jb c15221Jb4 = c1jp.A05;
                        c15221Jb4.A01 = obtainStyledAttributes.getFloat(index2, c15221Jb4.A01);
                        continue;
                    case 69:
                        c1jp.A03.A07 = obtainStyledAttributes.getFloat(index2, 1.0f);
                        continue;
                    case 70:
                        c1jp.A03.A02 = obtainStyledAttributes.getFloat(index2, 1.0f);
                        continue;
                    case 71:
                        Log.e("ConstraintSet", "CURRENTLY UNSUPPORTED");
                        continue;
                    case 72:
                        C1JS c1js50 = c1jp.A03;
                        c1js50.A0c = obtainStyledAttributes.getInt(index2, c1js50.A0c);
                        continue;
                    case 73:
                        C1JS c1js51 = c1jp.A03;
                        c1js51.A0d = obtainStyledAttributes.getDimensionPixelSize(index2, c1js51.A0d);
                        continue;
                    case 74:
                        c1jp.A03.A0y = obtainStyledAttributes.getString(index2);
                        continue;
                    case 75:
                        C1JS c1js52 = c1jp.A03;
                        c1js52.A13 = obtainStyledAttributes.getBoolean(index2, c1js52.A13);
                        continue;
                    case 76:
                        C1JW c1jw4 = c1jp.A04;
                        c1jw4.A06 = obtainStyledAttributes.getInt(index2, c1jw4.A06);
                        continue;
                    case 77:
                        c1jp.A03.A0x = obtainStyledAttributes.getString(index2);
                        continue;
                    case 78:
                        C15221Jb c15221Jb5 = c1jp.A05;
                        c15221Jb5.A02 = obtainStyledAttributes.getInt(index2, c15221Jb5.A02);
                        continue;
                    case 79:
                        C1JW c1jw5 = c1jp.A04;
                        c1jw5.A00 = obtainStyledAttributes.getFloat(index2, c1jw5.A00);
                        continue;
                    case 80:
                        C1JS c1js53 = c1jp.A03;
                        c1js53.A10 = obtainStyledAttributes.getBoolean(index2, c1js53.A10);
                        continue;
                    case 81:
                        C1JS c1js54 = c1jp.A03;
                        c1js54.A0z = obtainStyledAttributes.getBoolean(index2, c1js54.A0z);
                        continue;
                    case 82:
                        C1JW c1jw6 = c1jp.A04;
                        c1jw6.A03 = obtainStyledAttributes.getInteger(index2, c1jw6.A03);
                        continue;
                    case 83:
                        C1JV c1jv13 = c1jp.A06;
                        c1jv13.A0B = A00(obtainStyledAttributes, index2, c1jv13.A0B);
                        continue;
                    case 84:
                        C1JW c1jw7 = c1jp.A04;
                        c1jw7.A09 = obtainStyledAttributes.getInteger(index2, c1jw7.A09);
                        continue;
                    case 85:
                        C1JW c1jw8 = c1jp.A04;
                        c1jw8.A02 = obtainStyledAttributes.getFloat(index2, c1jw8.A02);
                        continue;
                    case 86:
                        TypedValue peekValue2 = obtainStyledAttributes.peekValue(index2);
                        if (peekValue2.type != 1) {
                            int i13 = peekValue2.type;
                            C1JW c1jw9 = c1jp.A04;
                            if (i13 == 3) {
                                String string2 = obtainStyledAttributes.getString(index2);
                                c1jw9.A0A = string2;
                                if (string2.indexOf("/") > 0) {
                                    c1jw9.A08 = obtainStyledAttributes.getResourceId(index2, -1);
                                    break;
                                } else {
                                    break;
                                }
                            } else {
                                obtainStyledAttributes.getInteger(index2, c1jw9.A08);
                                break;
                            }
                        } else {
                            c1jp.A04.A08 = obtainStyledAttributes.getResourceId(index2, -1);
                            continue;
                        }
                    case 87:
                        A0L = AnonymousClass000.A0L();
                        str = "unused attribute 0x";
                        break;
                    case 88:
                    case 89:
                    case 90:
                    default:
                        A0L = AnonymousClass000.A0L();
                        str = "Unknown attribute 0x";
                        break;
                    case 91:
                        C1JS c1js55 = c1jp.A03;
                        c1js55.A0B = A00(obtainStyledAttributes, index2, c1js55.A0B);
                        continue;
                    case 92:
                        C1JS c1js56 = c1jp.A03;
                        c1js56.A0A = A00(obtainStyledAttributes, index2, c1js56.A0A);
                        continue;
                    case 93:
                        C1JS c1js57 = c1jp.A03;
                        c1js57.A08 = obtainStyledAttributes.getDimensionPixelSize(index2, c1js57.A08);
                        continue;
                    case 94:
                        C1JS c1js58 = c1jp.A03;
                        c1js58.A0M = obtainStyledAttributes.getDimensionPixelSize(index2, c1js58.A0M);
                        continue;
                    case 95:
                        A04(obtainStyledAttributes, c1jp.A03, index2, 0);
                        continue;
                    case 96:
                        A04(obtainStyledAttributes, c1jp.A03, index2, 1);
                        continue;
                    case 97:
                        C1JS c1js59 = c1jp.A03;
                        c1js59.A0h = obtainStyledAttributes.getInt(index2, c1js59.A0h);
                        continue;
                }
                A0L.append(str);
                C0S9.A1J(A0L, index2);
                A0L.append("   ");
                A0L.append(sparseIntArray.get(index2));
                Log.w("ConstraintSet", A0L.toString());
            }
            C1JS c1js60 = c1jp.A03;
            if (c1js60.A0y != null) {
                c1js60.A15 = null;
            }
        }
        obtainStyledAttributes.recycle();
        return c1jp;
    }

    /* JADX WARN: Code restructure failed: missing block: B:21:0x0043, code lost:
    
        if (r1.length() > 0) goto L21;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static void A05(X.C1JR r5, java.lang.String r6) {
        /*
            if (r6 == 0) goto L4c
            int r4 = r6.length()
            r0 = 44
            int r3 = r6.indexOf(r0)
            r2 = 0
            r1 = 1
            if (r3 <= 0) goto L19
            int r0 = r4 + (-1)
            if (r3 >= r0) goto L19
            r6.substring(r2, r3)
            int r2 = r3 + 1
        L19:
            r0 = 58
            int r0 = r6.indexOf(r0)
            if (r0 < 0) goto L3b
            int r4 = r4 - r1
            if (r0 >= r4) goto L3b
            java.lang.String r2 = r6.substring(r2, r0)
            int r0 = r0 + 1
            java.lang.String r1 = r6.substring(r0)
            int r0 = r2.length()
            if (r0 <= 0) goto L4c
            int r0 = r1.length()
            if (r0 <= 0) goto L4c
            goto L46
        L3b:
            java.lang.String r1 = r6.substring(r2)
            int r0 = r1.length()
            if (r0 <= 0) goto L4c
            goto L49
        L46:
            java.lang.Float.parseFloat(r2)     // Catch: java.lang.NumberFormatException -> L4c
        L49:
            java.lang.Float.parseFloat(r1)     // Catch: java.lang.NumberFormatException -> L4c
        L4c:
            r5.A0x = r6
            return
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C1JN.A05(X.1JR, java.lang.String):void");
    }

    public static int[] A06(View view, String referenceIdString) {
        int i;
        HashMap hashMap;
        String[] split = referenceIdString.split(InbandTelemetryBweEstimate.COMPACT_DEBUG_STR_DELIMITER_LEVEL_1);
        Context context = view.getContext();
        int length = split.length;
        int[] iArr = new int[length];
        int i2 = 0;
        int i3 = 0;
        while (i2 < length) {
            String trim = split[i2].trim();
            try {
                i = C1JM.class.getField(trim).getInt(null);
            } catch (Exception unused) {
                i = 0;
            }
            if (i == 0) {
                i = context.getResources().getIdentifier(trim, "id", context.getPackageName());
            }
            if (i == 0 && view.isInEditMode() && (view.getParent() instanceof ConstraintLayout)) {
                ConstraintLayout constraintLayout = (ConstraintLayout) view.getParent();
                Object obj = (trim == null || (hashMap = constraintLayout.A0D) == null || !hashMap.containsKey(trim)) ? null : constraintLayout.A0D.get(trim);
                if (obj != null && (obj instanceof Integer)) {
                    i = C0SA.A05(obj);
                }
            }
            iArr[i3] = i;
            i2++;
            i3++;
        }
        return i3 != length ? Arrays.copyOf(iArr, i3) : iArr;
    }

    public static int A00(TypedArray a, int index, int def) {
        int resourceId = a.getResourceId(index, def);
        return resourceId == -1 ? a.getInt(index, -1) : resourceId;
    }

    public static SparseIntArray A01(SparseIntArray sparseIntArray, int i, int i2) {
        sparseIntArray.append(i, i2);
        return A02;
    }

    public static SparseIntArray A02(SparseIntArray sparseIntArray, int i, int i2) {
        sparseIntArray.append(i, i2);
        return A03;
    }

    public static void A04(TypedArray data, Object a, int attr, int orientation) {
        int i;
        int i2;
        int i3;
        int i4 = data.peekValue(attr).type;
        if (i4 != 3) {
            int i5 = -2;
            boolean z = false;
            if (i4 != 5) {
                int i6 = data.getInt(attr, 0);
                if (i6 != -4) {
                    i5 = (i6 == -3 || !(i6 == -2 || i6 == -1)) ? 0 : i6;
                } else {
                    z = true;
                }
            } else {
                i5 = data.getDimensionPixelSize(attr, 0);
            }
            if (a instanceof C1JR) {
                C1JR c1jr = (C1JR) a;
                if (orientation == 0) {
                    c1jr.width = i5;
                    c1jr.A0z = z;
                    return;
                } else {
                    c1jr.height = i5;
                    c1jr.A0y = z;
                    return;
                }
            }
            if (a instanceof C1JS) {
                C1JS c1js = (C1JS) a;
                if (orientation == 0) {
                    c1js.A0g = i5;
                    c1js.A10 = z;
                    return;
                } else {
                    c1js.A0e = i5;
                    c1js.A0z = z;
                    return;
                }
            }
            if (a instanceof C14391Ew) {
                C14391Ew c14391Ew = (C14391Ew) a;
                if (orientation == 0) {
                    c14391Ew.A01(23, i5);
                    i3 = 80;
                } else {
                    c14391Ew.A01(21, i5);
                    i3 = 81;
                }
                c14391Ew.A03(i3, z);
                return;
            }
            return;
        }
        String string = data.getString(attr);
        if (string != null) {
            int indexOf = string.indexOf(61);
            int length = string.length();
            if (indexOf <= 0 || indexOf >= length - 1) {
                return;
            }
            String substring = string.substring(0, indexOf);
            String substring2 = string.substring(indexOf + 1);
            if (substring2.length() > 0) {
                String trim = substring.trim();
                String trim2 = substring2.trim();
                if ("ratio".equalsIgnoreCase(trim)) {
                    if (a instanceof C1JR) {
                        C1JR c1jr2 = (C1JR) a;
                        if (orientation == 0) {
                            c1jr2.width = 0;
                        } else {
                            c1jr2.height = 0;
                        }
                        A05(c1jr2, trim2);
                        return;
                    }
                    if (a instanceof C1JS) {
                        ((C1JS) a).A0w = trim2;
                        return;
                    } else {
                        if (a instanceof C14391Ew) {
                            ((C14391Ew) a).A02(5, trim2);
                            return;
                        }
                        return;
                    }
                }
                try {
                    if ("weight".equalsIgnoreCase(trim)) {
                        float parseFloat = Float.parseFloat(trim2);
                        if (a instanceof C1JR) {
                            C1JR c1jr3 = (C1JR) a;
                            if (orientation == 0) {
                                c1jr3.width = 0;
                                c1jr3.A03 = parseFloat;
                                return;
                            } else {
                                c1jr3.height = 0;
                                c1jr3.A09 = parseFloat;
                                return;
                            }
                        }
                        if (a instanceof C1JS) {
                            C1JS c1js2 = (C1JS) a;
                            if (orientation == 0) {
                                c1js2.A0g = 0;
                                c1js2.A04 = parseFloat;
                                return;
                            } else {
                                c1js2.A0e = 0;
                                c1js2.A06 = parseFloat;
                                return;
                            }
                        }
                        if (a instanceof C14391Ew) {
                            C14391Ew c14391Ew2 = (C14391Ew) a;
                            if (orientation == 0) {
                                c14391Ew2.A01(23, 0);
                                i2 = 39;
                            } else {
                                c14391Ew2.A01(21, 0);
                                i2 = 40;
                            }
                            c14391Ew2.A00(i2, parseFloat);
                            return;
                        }
                        return;
                    }
                    if ("parent".equalsIgnoreCase(trim)) {
                        float max = Math.max(RecyclerView.DECELERATION_RATE, Math.min(1.0f, Float.parseFloat(trim2)));
                        if (a instanceof C1JR) {
                            C1JR c1jr4 = (C1JR) a;
                            if (orientation == 0) {
                                c1jr4.width = 0;
                                c1jr4.A05 = max;
                                c1jr4.A0Z = 2;
                                return;
                            } else {
                                c1jr4.height = 0;
                                c1jr4.A04 = max;
                                c1jr4.A0Y = 2;
                                return;
                            }
                        }
                        if (a instanceof C1JS) {
                            C1JS c1js3 = (C1JS) a;
                            if (orientation == 0) {
                                c1js3.A0g = 0;
                                c1js3.A07 = max;
                                c1js3.A0t = 2;
                                return;
                            } else {
                                c1js3.A0e = 0;
                                c1js3.A02 = max;
                                c1js3.A0V = 2;
                                return;
                            }
                        }
                        if (a instanceof C14391Ew) {
                            C14391Ew c14391Ew3 = (C14391Ew) a;
                            if (orientation == 0) {
                                c14391Ew3.A01(23, 0);
                                i = 54;
                            } else {
                                c14391Ew3.A01(21, 0);
                                i = 55;
                            }
                            c14391Ew3.A01(i, 2);
                        }
                    }
                } catch (NumberFormatException unused) {
                }
            }
        }
    }

    public final void A07(Context context, int constraintLayoutId) {
        ConstraintLayout constraintLayout = (ConstraintLayout) LayoutInflater.from(context).inflate(constraintLayoutId, (ViewGroup) null);
        int childCount = constraintLayout.getChildCount();
        HashMap hashMap = this.A00;
        hashMap.clear();
        for (int i = 0; i < childCount; i++) {
            View childAt = constraintLayout.getChildAt(i);
            C1JR c1jr = (C1JR) childAt.getLayoutParams();
            int id = childAt.getId();
            if (id == -1) {
                throw C0SA.A0K("All children of ConstraintLayout must have ids to use ConstraintSet");
            }
            if (!hashMap.containsKey(Integer.valueOf(id))) {
                hashMap.put(Integer.valueOf(id), new C1JP());
            }
            C1JP c1jp = (C1JP) hashMap.get(Integer.valueOf(id));
            if (c1jp != null) {
                HashMap hashMap2 = this.A01;
                HashMap A0T = AnonymousClass000.A0T();
                Class<?> cls = childAt.getClass();
                Iterator it = hashMap2.keySet().iterator();
                while (it.hasNext()) {
                    String A0K = AnonymousClass000.A0K(it);
                    C1El c1El = (C1El) hashMap2.get(A0K);
                    try {
                        A0T.put(A0K, A0K.equals("BackgroundColor") ? new C1El(c1El, Integer.valueOf(((ColorDrawable) childAt.getBackground()).getColor())) : new C1El(c1El, cls.getMethod(AnonymousClass002.A02("getMap", A0K), new Class[0]).invoke(childAt, new Object[0])));
                    } catch (IllegalAccessException e) {
                        e.printStackTrace();
                    } catch (NoSuchMethodException e2) {
                        e2.printStackTrace();
                    } catch (InvocationTargetException e3) {
                        e3.printStackTrace();
                    }
                }
                c1jp.A02 = A0T;
                c1jp.A00 = id;
                C1JS c1js = c1jp.A03;
                c1js.A0a = c1jr.A0W;
                c1js.A0b = c1jr.A0X;
                c1js.A0k = c1jr.A0n;
                c1js.A0l = c1jr.A0o;
                c1js.A0r = c1jr.A0s;
                c1js.A0q = c1jr.A0r;
                c1js.A0E = c1jr.A0F;
                c1js.A0D = c1jr.A0E;
                c1js.A09 = c1jr.A0B;
                c1js.A0B = c1jr.A0D;
                c1js.A0A = c1jr.A0C;
                c1js.A0n = c1jr.A0p;
                c1js.A0o = c1jr.A0q;
                c1js.A0L = c1jr.A0L;
                c1js.A0K = c1jr.A0K;
                c1js.A03 = c1jr.A02;
                c1js.A05 = c1jr.A08;
                c1js.A0w = c1jr.A0x;
                c1js.A0F = c1jr.A0G;
                c1js.A0G = c1jr.A0H;
                c1js.A00 = c1jr.A00;
                c1js.A0H = c1jr.A0I;
                c1js.A0I = c1jr.A0J;
                c1js.A0i = c1jr.A0e;
                c1js.A01 = c1jr.A01;
                c1js.A0T = c1jr.A0T;
                c1js.A0U = c1jr.A0U;
                c1js.A0g = c1jr.width;
                c1js.A0e = c1jr.height;
                c1js.A0Z = c1jr.leftMargin;
                c1js.A0j = c1jr.rightMargin;
                c1js.A0p = c1jr.topMargin;
                c1js.A0C = c1jr.bottomMargin;
                c1js.A08 = c1jr.A0A;
                c1js.A06 = c1jr.A09;
                c1js.A04 = c1jr.A03;
                c1js.A0s = c1jr.A0t;
                c1js.A0Y = c1jr.A0V;
                c1js.A10 = c1jr.A0z;
                c1js.A0z = c1jr.A0y;
                c1js.A0t = c1jr.A0Z;
                c1js.A0V = c1jr.A0Y;
                c1js.A0u = c1jr.A0b;
                c1js.A0W = c1jr.A0a;
                c1js.A0v = c1jr.A0d;
                c1js.A0X = c1jr.A0c;
                c1js.A07 = c1jr.A05;
                c1js.A02 = c1jr.A04;
                c1js.A0x = c1jr.A0w;
                c1js.A0S = c1jr.A0S;
                c1js.A0N = c1jr.A0N;
                c1js.A0P = c1jr.A0P;
                c1js.A0Q = c1jr.A0Q;
                c1js.A0R = c1jr.A0R;
                c1js.A0O = c1jr.A0O;
                c1js.A0M = c1jr.A0M;
                c1js.A0h = c1jr.A0u;
                c1js.A0J = c1jr.getMarginEnd();
                c1js.A0m = c1jr.getMarginStart();
                C15221Jb c15221Jb = c1jp.A05;
                c15221Jb.A03 = childAt.getVisibility();
                c15221Jb.A00 = childAt.getAlpha();
                C1JV c1jv = c1jp.A06;
                c1jv.A01 = childAt.getRotation();
                c1jv.A02 = childAt.getRotationX();
                c1jv.A03 = childAt.getRotationY();
                c1jv.A04 = childAt.getScaleX();
                c1jv.A05 = childAt.getScaleY();
                float pivotX = childAt.getPivotX();
                float pivotY = childAt.getPivotY();
                if (pivotX != 0.0d || pivotY != 0.0d) {
                    c1jv.A06 = pivotX;
                    c1jv.A07 = pivotY;
                }
                c1jv.A08 = childAt.getTranslationX();
                c1jv.A09 = childAt.getTranslationY();
                c1jv.A0A = childAt.getTranslationZ();
                if (c1jv.A0C) {
                    c1jv.A00 = childAt.getElevation();
                }
                if (childAt instanceof Barrier) {
                    Barrier barrier = (Barrier) childAt;
                    C1JS c1js2 = c1jp.A03;
                    c1js2.A13 = barrier.A01.A02;
                    c1js2.A15 = barrier.getReferencedIds();
                    c1js2.A0c = barrier.A00;
                    c1js2.A0d = barrier.A01.A01;
                }
            }
        }
    }
}
