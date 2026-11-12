package X;

import android.graphics.Color;
import android.text.SpannableStringBuilder;
import android.text.SpannedString;
import android.text.TextUtils;
import java.nio.charset.StandardCharsets;
import java.util.ArrayDeque;
import java.util.ArrayList;
import java.util.Collections;
import java.util.HashMap;
import java.util.HashSet;
import java.util.List;
import java.util.Map;
import java.util.Set;
import java.util.regex.Matcher;
import java.util.regex.Pattern;

/* renamed from: X.0dB, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractC10480dB {
    public static final Map<String, Integer> A00;
    public static final Map<String, Integer> A01;
    public static final Pattern A02 = Pattern.compile("^(\\S+)\\s+-->\\s+(\\S+)((?:.|\\f)*)?$");
    public static final Pattern A03 = Pattern.compile("(\\S+?):(\\S+)");

    static {
        HashMap mapA0w = AnonymousClass000.A0w();
        mapA0w.put("white", Integer.valueOf(Color.rgb(255, 255, 255)));
        mapA0w.put("lime", Integer.valueOf(Color.rgb(0, 255, 0)));
        mapA0w.put("cyan", Integer.valueOf(Color.rgb(0, 255, 255)));
        mapA0w.put("red", Integer.valueOf(Color.rgb(255, 0, 0)));
        mapA0w.put("yellow", Integer.valueOf(Color.rgb(255, 255, 0)));
        mapA0w.put("magenta", Integer.valueOf(Color.rgb(255, 0, 255)));
        mapA0w.put("blue", Integer.valueOf(Color.rgb(0, 0, 255)));
        mapA0w.put("black", Integer.valueOf(Color.rgb(0, 0, 0)));
        A01 = Collections.unmodifiableMap(mapA0w);
        HashMap mapA0w2 = AnonymousClass000.A0w();
        mapA0w2.put("bg_white", Integer.valueOf(Color.rgb(255, 255, 255)));
        mapA0w2.put("bg_lime", Integer.valueOf(Color.rgb(0, 255, 0)));
        mapA0w2.put("bg_cyan", Integer.valueOf(Color.rgb(0, 255, 255)));
        mapA0w2.put("bg_red", Integer.valueOf(Color.rgb(255, 0, 0)));
        mapA0w2.put("bg_yellow", Integer.valueOf(Color.rgb(255, 255, 0)));
        mapA0w2.put("bg_magenta", Integer.valueOf(Color.rgb(255, 0, 255)));
        mapA0w2.put("bg_blue", Integer.valueOf(Color.rgb(0, 0, 255)));
        mapA0w2.put("bg_black", Integer.valueOf(Color.rgb(0, 0, 0)));
        A00 = Collections.unmodifiableMap(mapA0w2);
    }

    /* JADX WARN: Can't fix incorrect switch cases order, some code will duplicate */
    public static SpannedString A00(String str, String str2, List<C10460d9> list) {
        int i;
        String str3;
        String strTrim;
        char c;
        SpannableStringBuilder spannableStringBuilder = new SpannableStringBuilder();
        ArrayDeque arrayDequeA0s = AnonymousClass000.A0s();
        ArrayList arrayListA0t = AnonymousClass000.A0t();
        int i2 = 0;
        while (true) {
            int length = str2.length();
            if (i2 >= length) {
                while (!arrayDequeA0s.isEmpty()) {
                    A03(spannableStringBuilder, (C10520dF) arrayDequeA0s.pop(), str, arrayListA0t, list);
                }
                A03(spannableStringBuilder, new C10520dF("", "", Collections.EMPTY_SET, 0), str, Collections.EMPTY_LIST, list);
                return SpannedString.valueOf(spannableStringBuilder);
            }
            char cCharAt = str2.charAt(i2);
            if (cCharAt == '&') {
                i2++;
                int iIndexOf = str2.indexOf(59, i2);
                int iIndexOf2 = str2.indexOf(32, i2);
                if (iIndexOf == -1) {
                    iIndexOf = iIndexOf2;
                } else if (iIndexOf2 != -1) {
                    iIndexOf = Math.min(iIndexOf, iIndexOf2);
                }
                if (iIndexOf != -1) {
                    String strSubstring = str2.substring(i2, iIndexOf);
                    switch (strSubstring.hashCode()) {
                        case 3309:
                            if (strSubstring.equals("gt")) {
                                c = '>';
                                spannableStringBuilder.append(c);
                                break;
                            }
                            AbstractC06100Pi.A04("WebvttCueParser", AbstractC10410d4.A0O("ignoring unsupported entity: '&", strSubstring, ";'"));
                            break;
                        case 3464:
                            if (strSubstring.equals("lt")) {
                                c = '<';
                                spannableStringBuilder.append(c);
                                break;
                            }
                            AbstractC06100Pi.A04("WebvttCueParser", AbstractC10410d4.A0O("ignoring unsupported entity: '&", strSubstring, ";'"));
                            break;
                        case 96708:
                            if (strSubstring.equals("amp")) {
                                c = '&';
                                spannableStringBuilder.append(c);
                                break;
                            }
                            AbstractC06100Pi.A04("WebvttCueParser", AbstractC10410d4.A0O("ignoring unsupported entity: '&", strSubstring, ";'"));
                            break;
                        case 3374865:
                            if (strSubstring.equals("nbsp")) {
                                c = ' ';
                                spannableStringBuilder.append(c);
                                break;
                            }
                            AbstractC06100Pi.A04("WebvttCueParser", AbstractC10410d4.A0O("ignoring unsupported entity: '&", strSubstring, ";'"));
                            break;
                        default:
                            AbstractC06100Pi.A04("WebvttCueParser", AbstractC10410d4.A0O("ignoring unsupported entity: '&", strSubstring, ";'"));
                            break;
                    }
                    if (iIndexOf == iIndexOf2) {
                        spannableStringBuilder.append((CharSequence) " ");
                    }
                    i = iIndexOf + 1;
                    i2 = i;
                    continue;
                } else {
                    spannableStringBuilder.append(cCharAt);
                }
            } else if (cCharAt != '<') {
                spannableStringBuilder.append(cCharAt);
                i2++;
            } else {
                i = i2 + 1;
                if (i < length) {
                    boolean zA1O = AnonymousClass002.A1O(str2.charAt(i), 47);
                    int iIndexOf3 = str2.indexOf(62, i);
                    i = iIndexOf3 + 1;
                    if (iIndexOf3 == -1) {
                        i = length;
                    }
                    int i3 = i - 2;
                    boolean zA1O2 = AnonymousClass002.A1O(str2.charAt(i3), 47);
                    int i4 = i2 + (zA1O ? 2 : 1);
                    if (!zA1O2) {
                        i3 = i - 1;
                    }
                    String strSubstring2 = str2.substring(i4, i3);
                    if (!strSubstring2.trim().isEmpty()) {
                        String strTrim2 = strSubstring2.trim();
                        C0PR.A03(!strTrim2.isEmpty());
                        String str4 = strTrim2.split("[ \\.]", 2)[0];
                        switch (str4.hashCode()) {
                            case 98:
                                str3 = "b";
                                break;
                            case 99:
                                str3 = "c";
                                break;
                            case 105:
                                str3 = "i";
                                break;
                            case 117:
                                str3 = "u";
                                break;
                            case 118:
                                str3 = "v";
                                break;
                            case 3650:
                                str3 = "rt";
                                break;
                            case 3314158:
                                str3 = "lang";
                                break;
                            case 3511770:
                                str3 = "ruby";
                                break;
                        }
                        if (str4.equals(str3)) {
                            if (zA1O) {
                                while (!arrayDequeA0s.isEmpty()) {
                                    C10520dF c10520dF = (C10520dF) arrayDequeA0s.pop();
                                    A03(spannableStringBuilder, c10520dF, str, arrayListA0t, list);
                                    if (arrayDequeA0s.isEmpty()) {
                                        arrayListA0t.clear();
                                    } else {
                                        arrayListA0t.add(new C10530dG(c10520dF, spannableStringBuilder.length()));
                                    }
                                    if (c10520dF.A01.equals(str4)) {
                                    }
                                }
                            } else if (!zA1O2) {
                                int length2 = spannableStringBuilder.length();
                                String strTrim3 = strSubstring2.trim();
                                C0PR.A03(!strTrim3.isEmpty());
                                int iIndexOf4 = strTrim3.indexOf(" ");
                                if (iIndexOf4 == -1) {
                                    strTrim = "";
                                } else {
                                    strTrim = strTrim3.substring(iIndexOf4).trim();
                                    strTrim3 = strTrim3.substring(0, iIndexOf4);
                                }
                                String[] strArrSplit = strTrim3.split("\\.", -1);
                                String str5 = strArrSplit[0];
                                HashSet hashSetA0x = AnonymousClass000.A0x();
                                for (int i5 = 1; i5 < strArrSplit.length; i5++) {
                                    hashSetA0x.add(strArrSplit[i5]);
                                }
                                arrayDequeA0s.push(new C10520dF(str5, strTrim, hashSetA0x, length2));
                            }
                        }
                    }
                }
                i2 = i;
                continue;
            }
        }
    }

    /* JADX WARN: Incorrect types in method signature: (Ljava/lang/String;Ljava/util/regex/Matcher;LX/0Yp;Ljava/util/List<LX/0d9;>;)LX/0dA; */
    public static C10470dA A01(C08430Yp c08430Yp, String str, List list, Matcher matcher) {
        C10500dD c10500dD = new C10500dD();
        try {
            c10500dD.A09 = AbstractC08220Xu.A01(AnonymousClass001.A0n(matcher, 1));
            c10500dD.A08 = AbstractC08220Xu.A01(AnonymousClass001.A0n(matcher, 2));
            A04(c10500dD, AnonymousClass001.A0n(matcher, 3));
            StringBuilder sbA0l = AnonymousClass000.A0l();
            while (true) {
                String strA0I = c08430Yp.A0I(StandardCharsets.UTF_8);
                if (TextUtils.isEmpty(strA0I)) {
                    c10500dD.A0A = A00(str, sbA0l.toString(), list);
                    return new C10470dA(c10500dD.A00().A00(), c10500dD.A09, c10500dD.A08);
                }
                if (sbA0l.length() > 0) {
                    sbA0l.append("\n");
                }
                sbA0l.append(strA0I.trim());
            }
        } catch (IllegalArgumentException unused) {
            AbstractC06100Pi.A04("WebvttCueParser", AbstractC10410d4.A0G("Skipping cue with bad header: ", matcher.group()));
            return null;
        }
    }

    /* JADX WARN: Incorrect types in method signature: (Ljava/util/List<LX/0d9;>;Ljava/lang/String;LX/0dF;)Ljava/util/List<LX/0dE;>; */
    /* JADX WARN: Multi-variable type inference failed */
    public static ArrayList A02(C10520dF c10520dF, String str, List list) {
        int size;
        ArrayList arrayListA0t = AnonymousClass000.A0t();
        for (int i = 0; i < list.size(); i++) {
            C10460d9 c10460d9 = (C10460d9) list.get(i);
            String str2 = c10520dF.A01;
            Set<String> set = c10520dF.A03;
            String str3 = c10520dF.A02;
            if (c10460d9.A09.isEmpty() && c10460d9.A0A.isEmpty() && c10460d9.A0C.isEmpty() && c10460d9.A0B.isEmpty()) {
                size = TextUtils.isEmpty(str2);
            } else {
                String str4 = c10460d9.A09;
                int i2 = str4.isEmpty() ? 0 : str4.equals(str) ? 1073741824 : -1;
                String str5 = c10460d9.A0A;
                if (!str5.isEmpty() && i2 != -1) {
                    i2 = str5.equals(str2) ? i2 + 2 : -1;
                }
                String str6 = c10460d9.A0B;
                if (str6.isEmpty()) {
                    if (i2 == -1 && set.containsAll(c10460d9.A0C)) {
                        size = i2 + (c10460d9.A0C.size() * 4);
                    }
                } else if (i2 != -1 && str6.equals(str3)) {
                    i2 += 4;
                    if (i2 == -1) {
                    }
                }
            }
            if (size > 0) {
                arrayListA0t.add(new C10510dE(c10460d9, size));
            }
        }
        Collections.sort(arrayListA0t);
        return arrayListA0t;
    }

    /* JADX WARN: Incorrect types in method signature: (Ljava/lang/String;LX/0dF;Ljava/util/List<LX/0dG;>;Landroid/text/SpannableStringBuilder;Ljava/util/List<LX/0d9;>;)V */
    /* JADX WARN: Removed duplicated region for block: B:104:0x01f0  */
    /* JADX WARN: Removed duplicated region for block: B:105:0x01f7  */
    /* JADX WARN: Removed duplicated region for block: B:108:0x01d5 A[SYNTHETIC] */
    /* JADX WARN: Removed duplicated region for block: B:61:0x014d  */
    /* JADX WARN: Removed duplicated region for block: B:66:0x0161  */
    /* JADX WARN: Removed duplicated region for block: B:96:0x01cd  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static void A03(android.text.SpannableStringBuilder r17, X.C10520dF r18, java.lang.String r19, java.util.List r20, java.util.List r21) {
        /*
            Method dump skipped, instructions count: 554
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: X.AbstractC10480dB.A03(android.text.SpannableStringBuilder, X.0dF, java.lang.String, java.util.List, java.util.List):void");
    }

    /* JADX WARN: Can't fix incorrect switch cases order, some code will duplicate */
    /* JADX WARN: Removed duplicated region for block: B:12:0x0035 A[Catch: NumberFormatException -> 0x0173, TryCatch #0 {NumberFormatException -> 0x0173, blocks: (B:6:0x0018, B:8:0x0020, B:10:0x002a, B:11:0x0032, B:12:0x0035, B:28:0x0061, B:15:0x0040, B:18:0x0047, B:21:0x0050, B:29:0x0067, B:31:0x006f, B:32:0x0075, B:33:0x0078, B:34:0x0081, B:36:0x0089, B:37:0x008d, B:38:0x0090, B:61:0x00cf, B:39:0x0096, B:42:0x009f, B:45:0x00a8, B:48:0x00b1, B:53:0x00bf, B:62:0x00d3, B:64:0x00db, B:66:0x00e4, B:67:0x00ec, B:68:0x00ef, B:88:0x0121, B:81:0x0112, B:73:0x0100, B:77:0x0109, B:89:0x0127, B:90:0x012f, B:92:0x0137, B:93:0x013f, B:95:0x0147, B:97:0x014f, B:99:0x0157, B:102:0x0162, B:103:0x0166), top: B:106:0x0018 }] */
    /* JADX WARN: Removed duplicated region for block: B:17:0x0046  */
    /* JADX WARN: Removed duplicated region for block: B:55:0x00c5  */
    /* JADX WARN: Removed duplicated region for block: B:68:0x00ef A[Catch: NumberFormatException -> 0x0173, TryCatch #0 {NumberFormatException -> 0x0173, blocks: (B:6:0x0018, B:8:0x0020, B:10:0x002a, B:11:0x0032, B:12:0x0035, B:28:0x0061, B:15:0x0040, B:18:0x0047, B:21:0x0050, B:29:0x0067, B:31:0x006f, B:32:0x0075, B:33:0x0078, B:34:0x0081, B:36:0x0089, B:37:0x008d, B:38:0x0090, B:61:0x00cf, B:39:0x0096, B:42:0x009f, B:45:0x00a8, B:48:0x00b1, B:53:0x00bf, B:62:0x00d3, B:64:0x00db, B:66:0x00e4, B:67:0x00ec, B:68:0x00ef, B:88:0x0121, B:81:0x0112, B:73:0x0100, B:77:0x0109, B:89:0x0127, B:90:0x012f, B:92:0x0137, B:93:0x013f, B:95:0x0147, B:97:0x014f, B:99:0x0157, B:102:0x0162, B:103:0x0166), top: B:106:0x0018 }] */
    /* JADX WARN: Removed duplicated region for block: B:75:0x0106  */
    /* JADX WARN: Removed duplicated region for block: B:79:0x010f  */
    /* JADX WARN: Removed duplicated region for block: B:83:0x0118  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static void A04(X.C10500dD r7, java.lang.String r8) {
        /*
            Method dump skipped, instructions count: 454
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: X.AbstractC10480dB.A04(X.0dD, java.lang.String):void");
    }
}
