package X;

import com.facebook.traffic.knob.InbandTelemetryBweEstimate;
import java.math.BigInteger;

/* renamed from: X.0gH, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractC12210gH {
    /* JADX WARN: Code restructure failed: missing block: B:154:0x02a2, code lost:
    
        r0 = r18;
        r27.put(X.AbstractC10410d4.A0O(r0.A00, ":", r0.A01), r14.substring(1));
     */
    /* JADX WARN: Code restructure failed: missing block: B:157:0x02bd, code lost:
    
        r20.close();
     */
    /* JADX WARN: Code restructure failed: missing block: B:158:0x02c0, code lost:
    
        if (r0 != false) goto L202;
     */
    /* JADX WARN: Code restructure failed: missing block: B:160:0x02c9, code lost:
    
        throw new java.lang.RuntimeException("Invalid paramsMapContent: no END marker found");
     */
    /* JADX WARN: Code restructure failed: missing block: B:165:0x02f1, code lost:
    
        throw new java.lang.RuntimeException(X.AbstractC10410d4.A0G("could not find key in configs ", r5));
     */
    /* JADX WARN: Code restructure failed: missing block: B:171:0x02fc, code lost:
    
        r1 = move-exception;
     */
    /* JADX WARN: Code restructure failed: missing block: B:173:0x0302, code lost:
    
        throw new java.lang.RuntimeException(r1);
     */
    /* JADX WARN: Code restructure failed: missing block: B:255:?, code lost:
    
        throw new java.lang.RuntimeException(X.AbstractC10410d4.A0G("could not find configName in configs ", r6));
     */
    /* JADX WARN: Code restructure failed: missing block: B:81:0x017e, code lost:
    
        if (r18 == null) goto L209;
     */
    /* JADX WARN: Removed duplicated region for block: B:120:0x01f9  */
    /* JADX WARN: Removed duplicated region for block: B:126:0x020e A[Catch: all -> 0x02f2, TryCatch #0 {all -> 0x02f2, blocks: (B:21:0x008b, B:26:0x0098, B:29:0x00a2, B:31:0x00b6, B:33:0x00be, B:35:0x00c7, B:37:0x00cf, B:39:0x00d7, B:43:0x00e2, B:45:0x00ea, B:48:0x00f5, B:50:0x00fd, B:56:0x010c, B:58:0x0116, B:60:0x011e, B:62:0x0124, B:164:0x02e6, B:165:0x02f1, B:63:0x012e, B:65:0x0134, B:67:0x013c, B:69:0x0142, B:162:0x02ce, B:70:0x014c, B:73:0x0151, B:74:0x016b, B:76:0x0171, B:154:0x02a2, B:83:0x0182, B:88:0x018e, B:91:0x0198, B:96:0x01ab, B:98:0x01ae, B:100:0x01bc, B:103:0x01cb, B:105:0x01d1, B:114:0x01e4, B:101:0x01c3, B:117:0x01ea, B:119:0x01f2, B:121:0x01fa, B:123:0x0200, B:125:0x0208, B:127:0x0214, B:130:0x0225, B:133:0x022b, B:136:0x023f, B:137:0x0243, B:139:0x024b, B:140:0x024f, B:126:0x020e, B:94:0x01a3, B:163:0x02da, B:144:0x025a, B:147:0x026f, B:149:0x0272, B:151:0x027a, B:152:0x027f, B:153:0x029b), top: B:185:0x008b, outer: #2 }] */
    /* JADX WARN: Removed duplicated region for block: B:153:0x029b A[Catch: all -> 0x02f2, TryCatch #0 {all -> 0x02f2, blocks: (B:21:0x008b, B:26:0x0098, B:29:0x00a2, B:31:0x00b6, B:33:0x00be, B:35:0x00c7, B:37:0x00cf, B:39:0x00d7, B:43:0x00e2, B:45:0x00ea, B:48:0x00f5, B:50:0x00fd, B:56:0x010c, B:58:0x0116, B:60:0x011e, B:62:0x0124, B:164:0x02e6, B:165:0x02f1, B:63:0x012e, B:65:0x0134, B:67:0x013c, B:69:0x0142, B:162:0x02ce, B:70:0x014c, B:73:0x0151, B:74:0x016b, B:76:0x0171, B:154:0x02a2, B:83:0x0182, B:88:0x018e, B:91:0x0198, B:96:0x01ab, B:98:0x01ae, B:100:0x01bc, B:103:0x01cb, B:105:0x01d1, B:114:0x01e4, B:101:0x01c3, B:117:0x01ea, B:119:0x01f2, B:121:0x01fa, B:123:0x0200, B:125:0x0208, B:127:0x0214, B:130:0x0225, B:133:0x022b, B:136:0x023f, B:137:0x0243, B:139:0x024b, B:140:0x024f, B:126:0x020e, B:94:0x01a3, B:163:0x02da, B:144:0x025a, B:147:0x026f, B:149:0x0272, B:151:0x027a, B:152:0x027f, B:153:0x029b), top: B:185:0x008b, outer: #2 }] */
    /* JADX WARN: Removed duplicated region for block: B:220:0x016b A[SYNTHETIC] */
    /* JADX WARN: Removed duplicated region for block: B:40:0x00de  */
    /* JADX WARN: Removed duplicated region for block: B:46:0x00f1  */
    /* JADX WARN: Removed duplicated region for block: B:56:0x010c A[Catch: all -> 0x02f2, TryCatch #0 {all -> 0x02f2, blocks: (B:21:0x008b, B:26:0x0098, B:29:0x00a2, B:31:0x00b6, B:33:0x00be, B:35:0x00c7, B:37:0x00cf, B:39:0x00d7, B:43:0x00e2, B:45:0x00ea, B:48:0x00f5, B:50:0x00fd, B:56:0x010c, B:58:0x0116, B:60:0x011e, B:62:0x0124, B:164:0x02e6, B:165:0x02f1, B:63:0x012e, B:65:0x0134, B:67:0x013c, B:69:0x0142, B:162:0x02ce, B:70:0x014c, B:73:0x0151, B:74:0x016b, B:76:0x0171, B:154:0x02a2, B:83:0x0182, B:88:0x018e, B:91:0x0198, B:96:0x01ab, B:98:0x01ae, B:100:0x01bc, B:103:0x01cb, B:105:0x01d1, B:114:0x01e4, B:101:0x01c3, B:117:0x01ea, B:119:0x01f2, B:121:0x01fa, B:123:0x0200, B:125:0x0208, B:127:0x0214, B:130:0x0225, B:133:0x022b, B:136:0x023f, B:137:0x0243, B:139:0x024b, B:140:0x024f, B:126:0x020e, B:94:0x01a3, B:163:0x02da, B:144:0x025a, B:147:0x026f, B:149:0x0272, B:151:0x027a, B:152:0x027f, B:153:0x029b), top: B:185:0x008b, outer: #2 }] */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static X.C12220gI A00(java.lang.String r36, java.lang.String r37) throws java.lang.IllegalAccessException, java.io.IOException, java.lang.IllegalArgumentException, java.lang.reflect.InvocationTargetException {
        /*
            Method dump skipped, instructions count: 855
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: X.AbstractC12210gH.A00(java.lang.String, java.lang.String):X.0gI");
    }

    public static String A01(String str) {
        if (!str.startsWith("v2,")) {
            return "";
        }
        for (int i = 0; i < str.length(); i++) {
            char cCharAt = str.charAt(i);
            if (cCharAt == '\r' || cCharAt == '\n') {
                if (i <= 0) {
                    return "";
                }
                String[] strArrSplit = str.substring(0, i).split(InbandTelemetryBweEstimate.COMPACT_DEBUG_STR_DELIMITER_LEVEL_1);
                return strArrSplit.length >= 2 ? strArrSplit[1] : "";
            }
        }
        return "";
    }

    public static String A02(String str, String str2) {
        String strSubstring;
        int length;
        int iIndexOf = str.indexOf(58);
        if (iIndexOf != -1) {
            strSubstring = str.substring(iIndexOf + 1);
            str = str.substring(0, iIndexOf);
        } else {
            strSubstring = "";
        }
        if (!strSubstring.isEmpty() && (length = (str2 = new BigInteger(strSubstring, 16).xor(new BigInteger(str2, 16)).toString(16)).length()) < 32) {
            int i = 32 - length;
            StringBuffer stringBuffer = new StringBuffer();
            for (int i2 = 0; i2 < i; i2++) {
                stringBuffer.append("0");
            }
            stringBuffer.append(str2);
            str2 = stringBuffer.toString();
        }
        StringBuffer stringBuffer2 = new StringBuffer();
        stringBuffer2.append(str);
        stringBuffer2.append(":");
        stringBuffer2.append(str2);
        return stringBuffer2.toString();
    }
}
