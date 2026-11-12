package X;

import com.facebook.common.dextricks.StringTreeSet;
import com.facebook.quicklog.QuickEventImpl;
import com.facebook.traffic.knob.InbandTelemetryBweEstimate;
import java.util.ArrayList;
import java.util.HashMap;
import java.util.List;
import java.util.ListIterator;
import java.util.concurrent.TimeUnit;

/* renamed from: X.1Ya, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractC28181Ya {
    public static final String[] A01 = new String[0];
    public static final String A00 = System.getProperty("scenario", null);

    /* JADX WARN: Type inference failed for: r0v69, types: [TMap, java.lang.Object] */
    public static final Object A00(InterfaceC28251Yk interfaceC28251Yk, C1ZC c1zc) {
        StringBuilder sb;
        List listA0H;
        List listA0H2;
        List listA0H3;
        List listA0H4;
        String[] strArr;
        String str;
        try {
            Object objAMy = interfaceC28251Yk.AMy();
            QuickEventImpl quickEventImpl = (QuickEventImpl) c1zc;
            interfaceC28251Yk.AMZ(objAMy, quickEventImpl.mTimestampMs);
            Object objA73 = interfaceC28251Yk.A73(objAMy);
            interfaceC28251Yk.AJC(objA73, "marker_id", c1zc.getMarkerId());
            interfaceC28251Yk.AJC(objA73, "instance_id", quickEventImpl.A04);
            interfaceC28251Yk.AJC(objA73, "sample_rate", (int) quickEventImpl.A08);
            interfaceC28251Yk.AJC(objA73, "sample_source", (int) ((quickEventImpl.A08 >> 48) & 255));
            TimeUnit timeUnit = TimeUnit.NANOSECONDS;
            interfaceC28251Yk.AJE(objA73, "time_since_boot_ms", timeUnit.toMillis(quickEventImpl.A07));
            interfaceC28251Yk.AJE(objA73, "duration_ns", quickEventImpl.A05);
            interfaceC28251Yk.AJC(objA73, "action_id", quickEventImpl.A0J);
            interfaceC28251Yk.AJC(objA73, "marker_type", (quickEventImpl.A01 & 2) > 0 ? 2 : 1);
            interfaceC28251Yk.AJJ(objA73, "method", C1ZH.A00((int) ((quickEventImpl.A08 >> 32) & 255), quickEventImpl.A0M, quickEventImpl.A0L));
            int i = quickEventImpl.A00;
            if (i != 0) {
                interfaceC28251Yk.AJC(objA73, "da_level", i);
            }
            String str2 = quickEventImpl.A0I;
            if (str2 != null) {
                interfaceC28251Yk.AJJ(objA73, "da_type", str2);
            }
            Integer num = quickEventImpl.A0F;
            if (num != null) {
                switch (num.intValue()) {
                    case 1:
                        str = "ig_qpl";
                        break;
                    case 2:
                        str = "stella_qpl";
                        break;
                    case 3:
                        str = "aloha_qpl";
                        break;
                    case 4:
                        str = "fblite_qpl";
                        break;
                    case 5:
                        str = "vibes_qpl";
                        break;
                    case StringTreeSet.BITS_PER_PAYLOAD_UNIT /* 6 */:
                        str = "aura_qpl";
                        break;
                    case 7:
                        str = "twilight_qpl";
                        break;
                    case StringTreeSet.FLAG_NO_PAYLOAD /* 8 */:
                        str = "ads_manager_qpl";
                        break;
                    case 9:
                        str = "eclipse_qpl";
                        break;
                    case 10:
                        str = "airwave_qpl";
                        break;
                    case 11:
                        str = "milanda_qpl";
                        break;
                    case 12:
                        str = "aria_qpl";
                        break;
                    case 13:
                        str = "gizmo_qpl";
                        break;
                    case 14:
                        str = "hubble_qpl";
                        break;
                    case 15:
                        str = "reflect_qpl";
                        break;
                    case StringTreeSet.FLAG_NONTERMINAL /* 16 */:
                        str = "oxygen_qpl";
                        break;
                    case 17:
                        str = "rooms_qpl";
                        break;
                    case 18:
                        str = "origami_qpl";
                        break;
                    case 19:
                        str = "anna_qpl";
                        break;
                    case 20:
                        str = "arena_qpl";
                        break;
                    case 21:
                        str = "assistant_qpl";
                        break;
                    case 22:
                        str = "catalyst_qpl";
                        break;
                    case 23:
                        str = "oculus_perflogs_qpl";
                        break;
                    case 24:
                        str = "wearable_sdk_qpl";
                        break;
                    case 25:
                        str = "quest_java_qpl";
                        break;
                    case 26:
                        str = "igvr_qpl";
                        break;
                    case 27:
                        str = "whatsapp_qpl";
                        break;
                    case 28:
                        str = "fb4a_xplat_qpl";
                        break;
                    case 29:
                        str = "ig_xplat_qpl";
                        break;
                    case 30:
                        str = "stella_xplat_qpl";
                        break;
                    case InbandTelemetryBweEstimate.PRIME /* 31 */:
                        str = "vibes_xplat_qpl";
                        break;
                    case StringTreeSet.SINGLE_SYMBOL_MIN_VALUE /* 32 */:
                        str = "aura_xplat_qpl";
                        break;
                    case 33:
                        str = "airwave_xplat_qpl";
                        break;
                    case 34:
                        str = "igvr_xplat_qpl";
                        break;
                    case 35:
                        str = "oxygen_xplat_qpl";
                        break;
                    case 36:
                        str = "qpl_health_monitor";
                        break;
                    case 37:
                        str = "test_qpl";
                        break;
                    default:
                        str = "fb4a_qpl";
                        break;
                }
                interfaceC28251Yk.AJJ(objA73, "client_library", str);
            }
            AbstractC28221Yf abstractC28221Yf = quickEventImpl.A0Q;
            synchronized (abstractC28221Yf) {
                int i2 = abstractC28221Yf.A01;
                Object objAJH = null;
                Object objAJH2 = null;
                Object objAJH3 = null;
                Object objAJH4 = null;
                Object objAJH5 = null;
                Object objAJH6 = null;
                Object objAJH7 = null;
                Object objAJH8 = null;
                for (int i3 = 0; i3 < i2; i3++) {
                    int iA08 = abstractC28221Yf.A08(i3);
                    String strA0L = abstractC28221Yf.A0L(i3);
                    if (strA0L != null) {
                        switch (iA08) {
                            case 1:
                                if (objAJH == null) {
                                    objAJH = interfaceC28251Yk.AJH(objA73, "annotations");
                                }
                                interfaceC28251Yk.AJJ(objAJH, strA0L, abstractC28221Yf.A0M(i3));
                                break;
                            case 2:
                            case 3:
                                if (objAJH2 == null) {
                                    objAJH2 = interfaceC28251Yk.AJH(objA73, "annotations_int");
                                }
                                interfaceC28251Yk.AJE(objAJH2, strA0L, abstractC28221Yf.A0K(i3));
                                break;
                            case 4:
                                if (objAJH3 == null) {
                                    objAJH3 = interfaceC28251Yk.AJH(objA73, "annotations_string_array");
                                }
                                String[] strArrA0V = abstractC28221Yf.A0V(i3);
                                int length = strArrA0V.length;
                                if (length == 1 && "".equals(strArrA0V[0])) {
                                    strArr = A01;
                                } else {
                                    strArr = new String[length];
                                    for (int i4 = 0; i4 < length; i4++) {
                                        String str3 = strArrA0V[i4];
                                        if (str3 == null) {
                                            str3 = "null";
                                        }
                                        strArr[i4] = str3;
                                    }
                                }
                                interfaceC28251Yk.AJK(objAJH3, strA0L, strArr);
                                break;
                            case 5:
                            case 10:
                                if (objAJH4 == null) {
                                    objAJH4 = interfaceC28251Yk.AJH(objA73, "annotations_int_array");
                                }
                                interfaceC28251Yk.AJ3(objAJH4, strA0L, abstractC28221Yf.A0U(i3));
                                break;
                            case StringTreeSet.BITS_PER_PAYLOAD_UNIT /* 6 */:
                                if (objAJH5 == null) {
                                    objAJH5 = interfaceC28251Yk.AJH(objA73, "annotations_double");
                                }
                                interfaceC28251Yk.AJ7(objAJH5, strA0L, abstractC28221Yf.A06(i3));
                                break;
                            case 7:
                                if (objAJH6 == null) {
                                    objAJH6 = interfaceC28251Yk.AJH(objA73, "annotations_double_array");
                                }
                                interfaceC28251Yk.AJ8(objAJH6, strA0L, abstractC28221Yf.A0R(i3));
                                break;
                            case StringTreeSet.FLAG_NO_PAYLOAD /* 8 */:
                                if (objAJH7 == null) {
                                    objAJH7 = interfaceC28251Yk.AJH(objA73, "annotations_bool");
                                }
                                interfaceC28251Yk.AJ4(objAJH7, strA0L, abstractC28221Yf.A0Q(i3));
                                break;
                            case 9:
                                if (objAJH8 == null) {
                                    objAJH8 = interfaceC28251Yk.AJH(objA73, "annotations_bool_array");
                                }
                                interfaceC28251Yk.AJ6(objAJH8, strA0L, abstractC28221Yf.A0W(i3));
                                break;
                        }
                    }
                }
            }
            String strAA0 = c1zc.AA0();
            if (strAA0.length() != 0) {
                interfaceC28251Yk.AJJ(objA73, "trace_tags", strAA0);
            }
            short s = quickEventImpl.A0J;
            interfaceC28251Yk.AJJ(objA73, "marker", s == 3 ? "client_fail" : s == 4 ? "client_cancel" : "client_tti");
            long j = quickEventImpl.A09;
            if (j != -1) {
                interfaceC28251Yk.AJE(objA73, "ttl_ms", j);
            }
            String str4 = A00;
            if (str4 != null) {
                interfaceC28251Yk.AJJ(objA73, "scenario", str4);
            }
            if (quickEventImpl.A03 != 0) {
                sb = new StringBuilder();
                sb.append("markerStart called multiple times without end or cancel");
            } else {
                sb = null;
            }
            C28311Yq c28311Yq = quickEventImpl.A0A;
            if (c28311Yq != null) {
                Object objAMz = interfaceC28251Yk.AMz();
                C1YZ c1yz = null;
                HashMap map = new HashMap();
                int i5 = c28311Yq.A01;
                for (int i6 = 0; i6 < i5; i6++) {
                    long millis = timeUnit.toMillis(c28311Yq.A03[i6]);
                    int i7 = c28311Yq.A02[i6];
                    String str5 = c28311Yq.A06[i6];
                    if (str5 == null) {
                        str5 = "";
                    }
                    C1YN c1yn = c28311Yq.A04[i6];
                    if (i7 <= 7) {
                        Integer num2 = (Integer) map.get(str5);
                        if (num2 == null) {
                            map.put(str5, 1);
                        } else {
                            int iIntValue = num2.intValue() + 1;
                            map.put(str5, Integer.valueOf(iIntValue));
                            if (iIntValue > 1000) {
                                continue;
                            }
                        }
                        Object objA1m = interfaceC28251Yk.A1m(objAMz);
                        interfaceC28251Yk.AJE(objA1m, "timeSinceStart", millis);
                        interfaceC28251Yk.AJJ(objA1m, "name", str5);
                        if (c1yn != null) {
                            ?? AJH = interfaceC28251Yk.AJH(objA1m, "data");
                            if (c1yz == null) {
                                c1yz = new C1YZ(interfaceC28251Yk);
                            }
                            c1yz.A00 = AJH;
                            int i8 = 0;
                            int i9 = 0;
                            while (i8 < c1yn.A00) {
                                String[] strArr2 = c1yn.A02;
                                String str6 = strArr2[i9];
                                String str7 = strArr2[i9 + 1];
                                int i10 = c1yn.A01[i8];
                                C12060fs.A0P(str6, 0);
                                if (str7 != null) {
                                    switch (i10) {
                                        case 1:
                                            c1yz.A02.AJJ(C1YZ.A00(c1yz, i10), str6, str7);
                                            break;
                                        case 2:
                                            c1yz.A02.AJC(C1YZ.A00(c1yz, i10), str6, Integer.parseInt(str7));
                                            break;
                                        case 3:
                                            c1yz.A02.AJE(C1YZ.A00(c1yz, i10), str6, Long.parseLong(str7));
                                            break;
                                        case 4:
                                            List<String> listA00 = new C12750hO(",,,").A00(str7, 0);
                                            if (listA00.isEmpty()) {
                                                listA0H = C12890hc.A00;
                                                c1yz.A02.AJK(C1YZ.A00(c1yz, i10), str6, (String[]) listA0H.toArray(new String[0]));
                                            } else {
                                                ListIterator<String> listIterator = listA00.listIterator(listA00.size());
                                                while (listIterator.hasPrevious()) {
                                                    if (listIterator.previous().length() != 0) {
                                                        listA0H = AbstractC11420ej.A0H(listA00, listIterator.nextIndex() + 1);
                                                        c1yz.A02.AJK(C1YZ.A00(c1yz, i10), str6, (String[]) listA0H.toArray(new String[0]));
                                                        break;
                                                    }
                                                }
                                                listA0H = C12890hc.A00;
                                                c1yz.A02.AJK(C1YZ.A00(c1yz, i10), str6, (String[]) listA0H.toArray(new String[0]));
                                            }
                                        case 5:
                                        case 10:
                                            List<String> listA002 = new C12750hO(",,,").A00(str7, 0);
                                            if (listA002.isEmpty()) {
                                                listA0H2 = C12890hc.A00;
                                                c1yz.A02.AJG(C1YZ.A00(c1yz, i10), str6, (String[]) listA0H2.toArray(new String[0]));
                                            } else {
                                                ListIterator<String> listIterator2 = listA002.listIterator(listA002.size());
                                                while (listIterator2.hasPrevious()) {
                                                    if (listIterator2.previous().length() != 0) {
                                                        listA0H2 = AbstractC11420ej.A0H(listA002, listIterator2.nextIndex() + 1);
                                                        c1yz.A02.AJG(C1YZ.A00(c1yz, i10), str6, (String[]) listA0H2.toArray(new String[0]));
                                                        break;
                                                    }
                                                }
                                                listA0H2 = C12890hc.A00;
                                                c1yz.A02.AJG(C1YZ.A00(c1yz, i10), str6, (String[]) listA0H2.toArray(new String[0]));
                                            }
                                        case StringTreeSet.BITS_PER_PAYLOAD_UNIT /* 6 */:
                                            c1yz.A02.AJ7(C1YZ.A00(c1yz, i10), str6, Double.parseDouble(str7));
                                            break;
                                        case 7:
                                            List<String> listA003 = new C12750hO(",,,").A00(str7, 0);
                                            if (listA003.isEmpty()) {
                                                listA0H3 = C12890hc.A00;
                                                c1yz.A02.AJ9(C1YZ.A00(c1yz, i10), str6, (String[]) listA0H3.toArray(new String[0]));
                                            } else {
                                                ListIterator<String> listIterator3 = listA003.listIterator(listA003.size());
                                                while (listIterator3.hasPrevious()) {
                                                    if (listIterator3.previous().length() != 0) {
                                                        listA0H3 = AbstractC11420ej.A0H(listA003, listIterator3.nextIndex() + 1);
                                                        c1yz.A02.AJ9(C1YZ.A00(c1yz, i10), str6, (String[]) listA0H3.toArray(new String[0]));
                                                        break;
                                                    }
                                                }
                                                listA0H3 = C12890hc.A00;
                                                c1yz.A02.AJ9(C1YZ.A00(c1yz, i10), str6, (String[]) listA0H3.toArray(new String[0]));
                                            }
                                        case StringTreeSet.FLAG_NO_PAYLOAD /* 8 */:
                                            try {
                                                c1yz.A02.AJ4(C1YZ.A00(c1yz, i10), str6, Boolean.parseBoolean(str7));
                                                break;
                                            } catch (NumberFormatException e) {
                                                C18D.A06("QPL", "Failed to parse int annotation", e);
                                                break;
                                            }
                                        case 9:
                                            List<String> listA004 = new C12750hO(",,,").A00(str7, 0);
                                            if (listA004.isEmpty()) {
                                                listA0H4 = C12890hc.A00;
                                                c1yz.A02.AJ5(C1YZ.A00(c1yz, i10), str6, (String[]) listA0H4.toArray(new String[0]));
                                            } else {
                                                ListIterator<String> listIterator4 = listA004.listIterator(listA004.size());
                                                while (listIterator4.hasPrevious()) {
                                                    if (listIterator4.previous().length() != 0) {
                                                        listA0H4 = AbstractC11420ej.A0H(listA004, listIterator4.nextIndex() + 1);
                                                        c1yz.A02.AJ5(C1YZ.A00(c1yz, i10), str6, (String[]) listA0H4.toArray(new String[0]));
                                                        break;
                                                    }
                                                }
                                                listA0H4 = C12890hc.A00;
                                                c1yz.A02.AJ5(C1YZ.A00(c1yz, i10), str6, (String[]) listA0H4.toArray(new String[0]));
                                            }
                                        default:
                                            throw new IllegalArgumentException(AbstractC10410d4.A0C("Unsupported type: ", i10));
                                            break;
                                    }
                                }
                                i8++;
                                i9 += 2;
                            }
                            c1yz.A00 = null;
                            c1yz.A01.clear();
                        } else {
                            continue;
                        }
                    }
                }
                interfaceC28251Yk.A4S(objA73, objAMz, "points");
            }
            if (sb != null) {
                interfaceC28251Yk.AJJ(objA73, "error", sb.toString());
            }
            if (quickEventImpl.A06 != 0) {
                C06150Pn c06150Pn = quickEventImpl.A0B;
                if (c06150Pn == null) {
                    c06150Pn = new C06150Pn();
                    quickEventImpl.A0B = c06150Pn;
                }
                ArrayList<Object> arrayList = c06150Pn.A00;
                if (!arrayList.isEmpty()) {
                    Object objAJH9 = interfaceC28251Yk.AJH(objA73, "metadata");
                    Object objAJH10 = null;
                    ArrayList<String> arrayList2 = c06150Pn.A01;
                    int size = arrayList2.size() - 1;
                    if (size >= 0 && arrayList2.get(size) != null) {
                        arrayList2.remove(size);
                    }
                    int size2 = arrayList2.size();
                    int i11 = 0;
                    for (int i12 = 0; i12 < size2; i12++) {
                        String str8 = arrayList2.get(i12);
                        if (str8 != null) {
                            objAJH10 = interfaceC28251Yk.AJH(objAJH9, str8);
                        } else {
                            int i13 = i11 + 1;
                            String str9 = (String) arrayList.get(i11);
                            i11 += 2;
                            Object obj = arrayList.get(i13);
                            if (obj instanceof String) {
                                String str10 = (String) obj;
                                C12060fs.A0P(str9, 0);
                                C12060fs.A0P(str10, 1);
                                interfaceC28251Yk.AJJ(objAJH10, str9, str10);
                            } else if (obj instanceof Integer) {
                                int iIntValue2 = ((Integer) obj).intValue();
                                C12060fs.A0P(str9, 0);
                                interfaceC28251Yk.AJC(objAJH10, str9, iIntValue2);
                            } else if (obj instanceof Long) {
                                long jLongValue = ((Long) obj).longValue();
                                C12060fs.A0P(str9, 0);
                                interfaceC28251Yk.AJE(objAJH10, str9, jLongValue);
                            } else if (obj instanceof Double) {
                                double dDoubleValue = ((Double) obj).doubleValue();
                                C12060fs.A0P(str9, 0);
                                interfaceC28251Yk.AJ7(objAJH10, str9, dDoubleValue);
                            } else if (obj instanceof Boolean) {
                                boolean zBooleanValue = ((Boolean) obj).booleanValue();
                                C12060fs.A0P(str9, 0);
                                interfaceC28251Yk.AJ4(objAJH10, str9, zBooleanValue);
                            } else if (obj instanceof String[]) {
                                String[] strArr3 = (String[]) obj;
                                C12060fs.A0P(str9, 0);
                                C12060fs.A0P(strArr3, 1);
                                interfaceC28251Yk.AJK(objAJH10, str9, strArr3);
                            } else if (obj instanceof int[]) {
                                int[] iArr = (int[]) obj;
                                C12060fs.A0P(str9, 0);
                                C12060fs.A0P(iArr, 1);
                                interfaceC28251Yk.AJD(objAJH10, str9, iArr);
                            } else if (obj instanceof long[]) {
                                long[] jArr = (long[]) obj;
                                C12060fs.A0P(str9, 0);
                                C12060fs.A0P(jArr, 1);
                                interfaceC28251Yk.AJF(objAJH10, str9, jArr);
                            }
                        }
                    }
                }
            }
            if (c1zc.getMarkerId() != 196678) {
                return objAMy;
            }
            return null;
        } catch (Exception e2) {
            throw e2;
        }
    }
}
