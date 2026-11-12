package X;

import android.util.Log;
import com.facebook.common.dextricks.StringTreeSet;
import com.facebook.traffic.knob.InbandTelemetryBweEstimate;
import com.meta.libraries.appmanager.aidl.AppSetting;
import com.meta.libraries.appmanager.aidl.PackageExtras;
import com.meta.libraries.appmanager.aidl.PackageInfo;
import com.meta.libraries.appmanager.aidl.PackageInstallSession;
import com.meta.libraries.appmanager.aidl.Q4bInfo;
import java.util.ArrayList;
import java.util.List;
import java.util.Map;

/* renamed from: X.1Vd, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C27651Vd {
    public static final C27651Vd A00 = new C27651Vd();

    /* JADX WARN: Multi-variable type inference failed */
    public final C1VO A00(PackageInfo packageInfo) {
        Integer num;
        Integer num2;
        C1VV c1vv;
        Integer num3;
        ArrayList arrayList;
        Integer num4;
        Object obj;
        C1VS c1vs;
        if (packageInfo == null) {
            return null;
        }
        try {
            String str = packageInfo.A08;
            String str2 = packageInfo.A09;
            C12060fs.A0K(str2);
            String str3 = packageInfo.A07;
            C12060fs.A0K(str3);
            String str4 = packageInfo.A0A;
            C12060fs.A0K(str4);
            long j = packageInfo.A04;
            long j2 = packageInfo.A03;
            boolean z = packageInfo.A0B;
            int i = packageInfo.A01;
            Integer num5 = i != 1 ? i != 2 ? i != 3 ? C1VU.A00 : C1VU.A0N : C1VU.A0C : C1VU.A01;
            switch (packageInfo.A02) {
                case 1:
                    num = C1VU.A01;
                    break;
                case 2:
                    num = C1VU.A0C;
                    break;
                case 3:
                    num = C1VU.A0N;
                    break;
                case 4:
                    num = C1VU.A0W;
                    break;
                case 5:
                    num = C1VU.A0X;
                    break;
                case StringTreeSet.BITS_PER_PAYLOAD_UNIT /* 6 */:
                    num = C1VU.A0Y;
                    break;
                case 7:
                    num = C1VU.A0Z;
                    break;
                case StringTreeSet.FLAG_NO_PAYLOAD /* 8 */:
                    num = C1VU.A0a;
                    break;
                case 9:
                    num = C1VU.A0b;
                    break;
                case 10:
                    num = C1VU.A02;
                    break;
                case 11:
                    num = C1VU.A03;
                    break;
                case 12:
                    num = C1VU.A04;
                    break;
                case 13:
                    num = C1VU.A05;
                    break;
                case 14:
                    num = C1VU.A06;
                    break;
                default:
                    num = C1VU.A00;
                    break;
            }
            switch (packageInfo.A00) {
                case 1:
                    num2 = C1VU.A01;
                    break;
                case 2:
                    num2 = C1VU.A0C;
                    break;
                case 3:
                    num2 = C1VU.A0N;
                    break;
                case 4:
                    num2 = C1VU.A0W;
                    break;
                case 5:
                    num2 = C1VU.A0X;
                    break;
                case StringTreeSet.BITS_PER_PAYLOAD_UNIT /* 6 */:
                    num2 = C1VU.A0Y;
                    break;
                case 7:
                    num2 = C1VU.A0Z;
                    break;
                case StringTreeSet.FLAG_NO_PAYLOAD /* 8 */:
                    num2 = C1VU.A0a;
                    break;
                case 9:
                    num2 = C1VU.A0b;
                    break;
                case 10:
                    num2 = C1VU.A02;
                    break;
                case 11:
                    num2 = C1VU.A03;
                    break;
                case 12:
                    num2 = C1VU.A04;
                    break;
                case 13:
                    num2 = C1VU.A05;
                    break;
                default:
                    num2 = C1VU.A00;
                    break;
            }
            AppSetting appSetting = packageInfo.A05;
            if (appSetting != null) {
                try {
                    c1vv = new C1VV(appSetting.A00 == 1 ? C1VU.A01 : C1VU.A00, appSetting.A0E, appSetting.A0F, appSetting.A0H, appSetting.A0G, appSetting.A0D, appSetting.A0I, appSetting.A0C, appSetting.A01, appSetting.A02, appSetting.A05, appSetting.A04, appSetting.A0A, appSetting.A06, appSetting.A0B, appSetting.A03, appSetting.A08, appSetting.A07, appSetting.A09, appSetting.A0P, appSetting.A0R, appSetting.A0N, appSetting.A0Q, appSetting.A0J, appSetting.A0M, appSetting.A0L, appSetting.A0K, appSetting.A0O);
                } catch (NullPointerException e) {
                    Log.e("AppManagerConverter", AbstractC10410d4.A0G("Encountered NPE, returning null.\n", e.getMessage()), e);
                }
            } else {
                c1vv = null;
            }
            PackageExtras packageExtras = packageInfo.A06;
            if (packageExtras != null) {
                try {
                    String str5 = packageExtras.A0Q;
                    String str6 = packageExtras.A0J;
                    int i2 = packageExtras.A07;
                    long j3 = packageExtras.A0F;
                    long j4 = packageExtras.A0G;
                    int i3 = packageExtras.A03;
                    Integer num6 = i3 != 1 ? i3 != 2 ? i3 != 3 ? i3 != 4 ? i3 != 5 ? C1VU.A00 : C1VU.A0X : C1VU.A0W : C1VU.A0N : C1VU.A0C : C1VU.A01;
                    long j5 = packageExtras.A0C;
                    long j6 = packageExtras.A0E;
                    long j7 = packageExtras.A0D;
                    List<String> list = packageExtras.A0R;
                    String str7 = packageExtras.A0O;
                    List<String> list2 = packageExtras.A0T;
                    String str8 = packageExtras.A0K;
                    String str9 = packageExtras.A0P;
                    long j8 = packageExtras.A0B;
                    String str10 = packageExtras.A0M;
                    String str11 = packageExtras.A0L;
                    int i4 = packageExtras.A09;
                    Integer num7 = i4 != 1 ? i4 != 2 ? i4 != 3 ? i4 != 4 ? i4 != 5 ? C1VU.A00 : C1VU.A0X : C1VU.A0W : C1VU.A0N : C1VU.A0C : C1VU.A01;
                    int i5 = packageExtras.A05;
                    Integer num8 = i5 != 1 ? i5 != 2 ? i5 != 3 ? C1VU.A00 : C1VU.A0N : C1VU.A0C : C1VU.A01;
                    int i6 = packageExtras.A06;
                    Integer num9 = i6 != 1 ? i6 != 2 ? i6 != 3 ? C1VU.A00 : C1VU.A0N : C1VU.A0C : C1VU.A01;
                    switch (packageExtras.A04) {
                        case 1:
                            num3 = C1VU.A01;
                            break;
                        case 2:
                            num3 = C1VU.A0C;
                            break;
                        case 3:
                            num3 = C1VU.A0N;
                            break;
                        case 4:
                            num3 = C1VU.A0W;
                            break;
                        case 5:
                            num3 = C1VU.A0X;
                            break;
                        case StringTreeSet.BITS_PER_PAYLOAD_UNIT /* 6 */:
                            num3 = C1VU.A0Y;
                            break;
                        case 7:
                            num3 = C1VU.A0Z;
                            break;
                        case StringTreeSet.FLAG_NO_PAYLOAD /* 8 */:
                            num3 = C1VU.A0a;
                            break;
                        case 9:
                            num3 = C1VU.A0b;
                            break;
                        case 10:
                            num3 = C1VU.A02;
                            break;
                        case 11:
                            num3 = C1VU.A03;
                            break;
                        case 12:
                            num3 = C1VU.A04;
                            break;
                        case 13:
                            num3 = C1VU.A05;
                            break;
                        case 14:
                            num3 = C1VU.A06;
                            break;
                        case 15:
                            num3 = C1VU.A07;
                            break;
                        case StringTreeSet.FLAG_NONTERMINAL /* 16 */:
                            num3 = C1VU.A08;
                            break;
                        case 17:
                            num3 = C1VU.A09;
                            break;
                        case 18:
                            num3 = C1VU.A0A;
                            break;
                        case 19:
                            num3 = C1VU.A0B;
                            break;
                        case 20:
                            num3 = C1VU.A0D;
                            break;
                        case 21:
                            num3 = C1VU.A0E;
                            break;
                        case 22:
                            num3 = C1VU.A0F;
                            break;
                        case 23:
                            num3 = C1VU.A0G;
                            break;
                        case 24:
                            num3 = C1VU.A0H;
                            break;
                        case 25:
                            num3 = C1VU.A0I;
                            break;
                        case 26:
                            num3 = C1VU.A0J;
                            break;
                        case 27:
                            num3 = C1VU.A0K;
                            break;
                        case 28:
                            num3 = C1VU.A0L;
                            break;
                        case 29:
                            num3 = C1VU.A0M;
                            break;
                        case 30:
                            num3 = C1VU.A0O;
                            break;
                        case InbandTelemetryBweEstimate.PRIME /* 31 */:
                            num3 = C1VU.A0P;
                            break;
                        case StringTreeSet.SINGLE_SYMBOL_MIN_VALUE /* 32 */:
                            num3 = C1VU.A0Q;
                            break;
                        case 33:
                            num3 = C1VU.A0R;
                            break;
                        case 34:
                            num3 = C1VU.A0S;
                            break;
                        default:
                            num3 = C1VU.A00;
                            break;
                    }
                    int i7 = packageExtras.A08;
                    Integer num10 = i7 != 1 ? i7 != 2 ? C1VU.A00 : C1VU.A0C : C1VU.A01;
                    int[] iArr = packageExtras.A0X;
                    ArrayList arrayList2 = null;
                    if (iArr != null) {
                        int length = iArr.length;
                        arrayList = new ArrayList(length);
                        for (int i8 = 0; i8 < length; i8++) {
                            int i9 = iArr[i8];
                            arrayList.add(i9 != 1 ? i9 != 2 ? i9 != 3 ? C1VF.A04 : C1VF.A05 : C1VF.A03 : C1VF.A02);
                        }
                    } else {
                        arrayList = null;
                    }
                    switch (packageExtras.A00) {
                        case 1:
                            num4 = C1VU.A01;
                            break;
                        case 2:
                            num4 = C1VU.A0C;
                            break;
                        case 3:
                            num4 = C1VU.A0N;
                            break;
                        case 4:
                            num4 = C1VU.A0W;
                            break;
                        case 5:
                            num4 = C1VU.A0X;
                            break;
                        case StringTreeSet.BITS_PER_PAYLOAD_UNIT /* 6 */:
                            num4 = C1VU.A0Y;
                            break;
                        default:
                            num4 = C1VU.A00;
                            break;
                    }
                    int[] iArr2 = packageExtras.A0Y;
                    if (iArr2 != null) {
                        int length2 = iArr2.length;
                        arrayList2 = new ArrayList(length2);
                        for (int i10 = 0; i10 < length2; i10++) {
                            int i11 = iArr2[i10];
                            arrayList2.add(i11 != 1 ? i11 != 2 ? i11 != 3 ? i11 != 4 ? C1VK.A06 : C1VK.A05 : C1VK.A04 : C1VK.A03 : C1VK.A02);
                        }
                    }
                    int i12 = packageExtras.A0A;
                    Integer num11 = i12 != 1 ? i12 != 2 ? i12 != 3 ? i12 != 4 ? i12 != 5 ? C1VU.A00 : C1VU.A0X : C1VU.A0W : C1VU.A0N : C1VU.A0C : C1VU.A01;
                    int i13 = packageExtras.A01;
                    Integer num12 = i13 != 1 ? i13 != 2 ? C1VU.A00 : C1VU.A0C : C1VU.A01;
                    boolean z2 = packageExtras.A0V;
                    int i14 = packageExtras.A02;
                    Integer num13 = i14 != 2 ? i14 != 3 ? i14 != 4 ? i14 != 5 ? C1VU.A00 : C1VU.A0X : C1VU.A0W : C1VU.A0N : C1VU.A0C;
                    Map<String, String> map = packageExtras.A0U;
                    String str12 = packageExtras.A0I;
                    Q4bInfo q4bInfo = packageExtras.A0H;
                    if (q4bInfo != null) {
                        int i15 = q4bInfo.A00;
                        final Integer num14 = i15 != 0 ? i15 != 1 ? i15 != 2 ? i15 != 3 ? i15 != 4 ? i15 != 5 ? i15 != 7 ? C1VU.A0Y : C1VU.A0Z : C1VU.A0X : C1VU.A0W : C1VU.A0N : C1VU.A0C : C1VU.A01 : C1VU.A00;
                        obj = new Object(num14) { // from class: X.04O
                            public final Integer A00;

                            {
                                this.A00 = num14;
                            }

                            public static String A00(Integer num15) {
                                switch (num15.intValue()) {
                                    case 0:
                                        return "Q4B_SELF_HOSTED";
                                    case 1:
                                        return "Q4B_APP_STORE";
                                    case 2:
                                        return "Q4B_APP_LAB";
                                    case 3:
                                        return "Q4B_RIFT";
                                    case 4:
                                        return "Q4B_PRIVATE";
                                    case 5:
                                        return "Q4B_PRIVATE_INTERNAL";
                                    case StringTreeSet.BITS_PER_PAYLOAD_UNIT /* 6 */:
                                        return "UNKNOWN";
                                    default:
                                        return "APP_STORE_OPTIONAL";
                                }
                            }

                            public final boolean equals(Object obj2) {
                                return this == obj2 || ((obj2 instanceof C04O) && this.A00 == ((C04O) obj2).A00);
                            }

                            public final int hashCode() {
                                Integer num15 = this.A00;
                                return A00(num15).hashCode() + num15.intValue();
                            }

                            public final String toString() {
                                return AbstractC10410d4.A0O("Q4bInfo(origin=", A00(this.A00), ")");
                            }
                        };
                    } else {
                        obj = null;
                    }
                    List list3 = packageExtras.A0S;
                    if (list3 == null) {
                        list3 = C12890hc.A00;
                    }
                    c1vs = new C1VS(obj, num6, num7, num8, num9, num3, num10, num4, num11, num12, num13, str5, str7, str8, str9, str10, str11, str6, str12, list, list2, arrayList, arrayList2, list3, map, i2, j3, j4, j5, j6, j7, j8, z2, packageExtras.A0W);
                } catch (NullPointerException e2) {
                    Log.e("AppManagerConverter", AbstractC10410d4.A0G("Encountered NPE, returning null.\n", e2.getMessage()), e2);
                }
            } else {
                c1vs = null;
            }
            return new C1VO(c1vv, c1vs, num5, num, num2, str, str2, str3, str4, j, j2, z);
        } catch (NullPointerException e3) {
            Log.e("AppManagerConverter", AbstractC10410d4.A0G("Encountered NPE, returning null.\n", e3.getMessage()), e3);
            return null;
        }
    }

    public final C1UL A01(PackageInstallSession packageInstallSession) {
        if (packageInstallSession == null) {
            return null;
        }
        try {
            String str = packageInstallSession.A07;
            C1VO c1voA00 = A00.A00(packageInstallSession.A06);
            long j = packageInstallSession.A04;
            long j2 = packageInstallSession.A02;
            long j3 = packageInstallSession.A03;
            long j4 = packageInstallSession.A05;
            int i = packageInstallSession.A01;
            return new C1UL(c1voA00, i != 0 ? i != 1 ? i != 2 ? C1VU.A00 : C1VU.A0N : C1VU.A0C : C1VU.A01, str, j, j2, j3, j4);
        } catch (NullPointerException e) {
            Log.e("AppManagerConverter", AbstractC10410d4.A0G("Encountered NPE, returning null.\n", e.getMessage()), e);
            return null;
        }
    }
}
