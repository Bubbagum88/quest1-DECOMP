package X;

import android.content.res.AssetManager;
import android.graphics.Typeface;
import android.graphics.text.LineBreakConfig;
import android.os.Build;
import android.text.BoringLayout;
import android.text.Layout;
import android.text.Spannable;
import android.text.StaticLayout;
import android.text.TextDirectionHeuristics;
import android.text.TextPaint;
import android.text.TextUtils;
import java.lang.reflect.InvocationTargetException;
import java.lang.reflect.Method;
import java.text.BreakIterator;
import java.util.Iterator;
import java.util.Locale;
import java.util.concurrent.ConcurrentHashMap;
import org.json.JSONArray;
import org.json.JSONException;
import org.json.JSONObject;

/* renamed from: X.2Db, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C45082Db {
    public static final C45082Db A00 = new C45082Db();
    public static final ThreadLocal<TextPaint> A01 = new ThreadLocal<TextPaint>() { // from class: X.2NF
        @Override // java.lang.ThreadLocal
        public final /* bridge */ /* synthetic */ TextPaint initialValue() {
            return new TextPaint(1);
        }
    };
    public static final ConcurrentHashMap<Integer, Spannable> A02 = new ConcurrentHashMap<>();
    public static final InterfaceC16980pn A05 = new C36021nD(new C16310oR(23));
    public static final InterfaceC16980pn A04 = new C36021nD(new C16310oR(22));
    public static final InterfaceC16980pn A03 = new C36021nD(new C16310oR(21));

    public static final int A00(Layout layout, int i) {
        return (i == -1 || i == 0) ? layout.getLineCount() : Math.min(i, layout.getLineCount());
    }

    public static final BoringLayout.Metrics A01(Spannable spannable, TextPaint textPaint) {
        BoringLayout.Metrics metricsIsBoring = Build.VERSION.SDK_INT < 33 ? BoringLayout.isBoring(spannable, textPaint) : BoringLayout.isBoring(spannable, textPaint, TextDirectionHeuristics.FIRSTSTRONG_LTR, true, null);
        if (metricsIsBoring == null || metricsIsBoring.width < 0) {
            return null;
        }
        return metricsIsBoring;
    }

    public static final Layout.Alignment A02(Spannable spannable, InterfaceC441529l interfaceC441529l, String str) {
        Layout.Alignment alignment;
        String str2;
        boolean z = false;
        if (A0F(interfaceC441529l) != TextDirectionHeuristics.FIRSTSTRONG_LTR.isRtl(spannable, 0, spannable.length())) {
            z = true;
            alignment = Layout.Alignment.ALIGN_OPPOSITE;
        } else {
            alignment = Layout.Alignment.ALIGN_NORMAL;
        }
        if (str == null) {
            return alignment;
        }
        int iHashCode = str.hashCode();
        if (iHashCode == -1364013995) {
            return str.equals("center") ? Layout.Alignment.ALIGN_CENTER : alignment;
        }
        if (iHashCode == 100571) {
            str2 = "end";
        } else {
            if (iHashCode != 108511772) {
                return alignment;
            }
            str2 = "right";
        }
        return str.equals(str2) ? z ? Layout.Alignment.ALIGN_NORMAL : Layout.Alignment.ALIGN_OPPOSITE : alignment;
    }

    public static final Layout A03(AssetManager assetManager, InterfaceC441529l interfaceC441529l, InterfaceC441529l interfaceC441529l2, InterfaceC47702Qt interfaceC47702Qt, C425422j c425422j, C45082Db c45082Db, Integer num, Integer num2, float f, float f2, int i) {
        TextPaint textPaint;
        Spannable spannableA0G = c45082Db.A0G(assetManager, interfaceC441529l, interfaceC47702Qt, c425422j, i);
        if (interfaceC441529l.contains(3)) {
            textPaint = ((C2EA[]) spannableA0G.getSpans(0, 0, C2EA.class))[0].A00;
        } else {
            C45102Dd c45102DdA04 = AbstractC45112De.A04(interfaceC441529l.getMapBuffer(4));
            TextPaint textPaint2 = A01.get();
            if (textPaint2 == null) {
                throw new IllegalStateException("Required value was null.");
            }
            textPaint = textPaint2;
            A0E(textPaint, 12.0f);
            A0C(assetManager, textPaint, c45102DdA04, i);
        }
        return A09(spannableA0G, textPaint, interfaceC441529l, interfaceC441529l2, num, num2, f, f2).A02;
    }

    /* JADX WARN: Removed duplicated region for block: B:19:0x0053  */
    /* JADX WARN: Removed duplicated region for block: B:21:0x0061  */
    /* JADX WARN: Removed duplicated region for block: B:24:0x0079  */
    /* JADX WARN: Removed duplicated region for block: B:32:0x009f  */
    /* JADX WARN: Removed duplicated region for block: B:59:0x0112 A[Catch: ReflectiveOperationException -> 0x0139, TryCatch #0 {ReflectiveOperationException -> 0x0139, blocks: (B:57:0x0108, B:59:0x0112, B:60:0x0118, B:62:0x011c), top: B:81:0x0108 }] */
    /* JADX WARN: Removed duplicated region for block: B:62:0x011c A[Catch: ReflectiveOperationException -> 0x0139, TryCatch #0 {ReflectiveOperationException -> 0x0139, blocks: (B:57:0x0108, B:59:0x0112, B:60:0x0118, B:62:0x011c), top: B:81:0x0108 }] */
    /* JADX WARN: Removed duplicated region for block: B:70:0x0139 A[ADDED_TO_REGION, EDGE_INSN: B:87:0x0139->B:70:0x0139 BREAK  A[LOOP:1: B:66:0x0125->B:88:?], REMOVE] */
    /* JADX WARN: Removed duplicated region for block: B:79:0x015c A[RETURN] */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static final android.text.Layout A04(android.text.BoringLayout.Metrics r14, android.text.Layout.Alignment r15, android.text.Spannable r16, android.text.TextPaint r17, android.text.TextUtils.TruncateAt r18, java.lang.Integer r19, float r20, int r21, int r22, int r23, int r24, int r25, int r26, boolean r27) throws java.lang.IllegalAccessException, java.lang.IllegalArgumentException, java.lang.reflect.InvocationTargetException {
        /*
            Method dump skipped, instructions count: 349
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C45082Db.A04(android.text.BoringLayout$Metrics, android.text.Layout$Alignment, android.text.Spannable, android.text.TextPaint, android.text.TextUtils$TruncateAt, java.lang.Integer, float, int, int, int, int, int, int, boolean):android.text.Layout");
    }

    /* JADX WARN: Multi-variable type inference failed */
    /* JADX WARN: Removed duplicated region for block: B:134:0x0305  */
    /* JADX WARN: Removed duplicated region for block: B:13:0x0062  */
    /* JADX WARN: Removed duplicated region for block: B:252:0x0113 A[SYNTHETIC] */
    /* JADX WARN: Removed duplicated region for block: B:261:0x0335 A[SYNTHETIC] */
    /* JADX WARN: Removed duplicated region for block: B:35:0x00e4  */
    /* JADX WARN: Type inference failed for: r38v0, types: [X.2Qt] */
    /* JADX WARN: Type inference failed for: r7v0, types: [android.text.SpannableStringBuilder] */
    /* JADX WARN: Type inference failed for: r7v1, types: [android.text.Spannable] */
    /* JADX WARN: Type inference failed for: r7v4, types: [android.text.SpannableString] */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static final android.text.Spannable A05(android.content.res.AssetManager r36, X.InterfaceC441529l r37, X.InterfaceC47702Qt r38, X.C425422j r39, X.C45082Db r40, int[] r41, int r42) {
        /*
            Method dump skipped, instructions count: 1320
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C45082Db.A05(android.content.res.AssetManager, X.29l, X.2Qt, X.22j, X.2Db, int[], int):android.text.Spannable");
    }

    public static final StaticLayout A06(Layout.Alignment alignment, Spannable spannable, TextPaint textPaint, TextUtils.TruncateAt truncateAt, int i, int i2, int i3, int i4, int i5, int i6, int i7, boolean z, boolean z2, boolean z3) throws IllegalAccessException, IllegalArgumentException, InvocationTargetException {
        StaticLayout.Builder hyphenationFrequency = StaticLayout.Builder.obtain(spannable, 0, spannable.length(), textPaint, i).setAlignment(alignment).setLineSpacing(0.0f, 1.0f).setIncludePad(z).setBreakStrategy(i2).setHyphenationFrequency(i3);
        C12060fs.A0L(hyphenationFrequency);
        if (i7 != -1 && i7 != 0) {
            hyphenationFrequency.setEllipsize(truncateAt).setMaxLines(i7);
        }
        hyphenationFrequency.setJustificationMode(i6);
        hyphenationFrequency.setUseLineSpacingFromFallbacks(true);
        int i8 = Build.VERSION.SDK_INT;
        if (i8 >= 33 && (i4 != 0 || i5 != 0)) {
            hyphenationFrequency.setLineBreakConfig(new LineBreakConfig.Builder().setLineBreakStyle(i4).setLineBreakWordStyle(i5).build());
        }
        if (i8 >= 35) {
            try {
                Method method = (Method) A05.getValue();
                if (method != null) {
                    method.invoke(hyphenationFrequency, Boolean.valueOf(z2));
                }
            } catch (ReflectiveOperationException unused) {
            }
            try {
                Method method2 = (Method) A04.getValue();
                if (method2 != null) {
                    method2.invoke(hyphenationFrequency, Boolean.valueOf(z3));
                }
            } catch (ReflectiveOperationException unused2) {
            }
        }
        StaticLayout staticLayoutBuild = hyphenationFrequency.build();
        C12060fs.A0L(staticLayoutBuild);
        return staticLayoutBuild;
    }

    /* JADX WARN: Removed duplicated region for block: B:19:0x0045 A[PHI: r1
  0x0045: PHI (r1v1 java.lang.Object) = (r1v0 java.lang.Object), (r1v0 java.lang.Object), (r1v4 java.lang.Object), (r1v6 java.lang.Object) binds: [B:10:0x0026, B:15:0x0039, B:22:0x004f, B:18:0x003f] A[DONT_GENERATE, DONT_INLINE]] */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    private final X.C25421Jd A07(org.json.JSONArray r7) throws org.json.JSONException {
        /*
            r6 = this;
            X.1Jd r4 = new X.1Jd
            r4.<init>()
            int r3 = r7.length()
            r2 = 0
        La:
            if (r2 >= r3) goto L60
            java.lang.Object r1 = r7.get(r2)
            X.C12060fs.A0L(r1)
            java.lang.Object r0 = org.json.JSONObject.NULL
            boolean r0 = r1.equals(r0)
            if (r0 == 0) goto L24
            java.util.List<java.lang.Object> r5 = r4.A00
            r0 = 0
        L1e:
            r5.add(r0)
        L21:
            int r2 = r2 + 1
            goto La
        L24:
            boolean r0 = r1 instanceof java.lang.Boolean
            if (r0 != 0) goto L45
            boolean r0 = r1 instanceof java.lang.Number
            if (r0 == 0) goto L37
            double r0 = X.AnonymousClass001.A00(r1)
            java.util.List<java.lang.Object> r5 = r4.A00
            java.lang.Double r0 = java.lang.Double.valueOf(r0)
            goto L1e
        L37:
            boolean r0 = r1 instanceof java.lang.String
            if (r0 != 0) goto L45
            boolean r0 = r1 instanceof org.json.JSONObject
            if (r0 == 0) goto L4b
            org.json.JSONObject r1 = (org.json.JSONObject) r1
            X.1Jc r1 = r6.A08(r1)
        L45:
            java.util.List<java.lang.Object> r0 = r4.A00
            r0.add(r1)
            goto L21
        L4b:
            boolean r0 = r1 instanceof org.json.JSONArray
            if (r0 == 0) goto L56
            org.json.JSONArray r1 = (org.json.JSONArray) r1
            X.1Jd r1 = r6.A07(r1)
            goto L45
        L56:
            java.lang.String r1 = X.AnonymousClass002.A0k(r1)
            java.lang.String r0 = "Unsupported text effect prop type: "
            X.AbstractC10410d4.A0d(r0, r1)
            goto L21
        L60:
            return r4
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C45082Db.A07(org.json.JSONArray):X.1Jd");
    }

    private final C1Jc A08(JSONObject jSONObject) throws JSONException {
        Object objA08;
        C1Jc c1Jc = new C1Jc();
        Iterator<String> itKeys = jSONObject.keys();
        while (itKeys.hasNext()) {
            String strA0k = AnonymousClass001.A0k(itKeys);
            C12060fs.A0O(strA0k);
            Object obj = jSONObject.get(strA0k);
            C12060fs.A0L(obj);
            if (obj.equals(JSONObject.NULL)) {
                c1Jc.A00.put(strA0k, null);
            } else if (obj instanceof Boolean) {
                c1Jc.putBoolean(strA0k, AnonymousClass000.A1W(obj));
            } else if (obj instanceof Number) {
                c1Jc.A00(strA0k, AnonymousClass001.A00(obj));
            } else if (obj instanceof String) {
                c1Jc.putString(strA0k, (String) obj);
            } else {
                if (obj instanceof JSONObject) {
                    objA08 = A08((JSONObject) obj);
                } else if (obj instanceof JSONArray) {
                    objA08 = A07((JSONArray) obj);
                } else {
                    AbstractC25841Lg.A06("ReactNative", AbstractC10410d4.A0V("Unsupported text effect prop type for key ", strA0k, ": ", AnonymousClass002.A0k(obj)));
                }
                c1Jc.A00.put(strA0k, objA08);
            }
        }
        return c1Jc;
    }

    /* JADX WARN: Removed duplicated region for block: B:38:0x00a9  */
    /* JADX WARN: Removed duplicated region for block: B:76:0x0192  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static final X.C425222g A09(android.text.Spannable r34, android.text.TextPaint r35, X.InterfaceC441529l r36, X.InterfaceC441529l r37, java.lang.Integer r38, java.lang.Integer r39, float r40, float r41) {
        /*
            Method dump skipped, instructions count: 409
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C45082Db.A09(android.text.Spannable, android.text.TextPaint, X.29l, X.29l, java.lang.Integer, java.lang.Integer, float, float):X.22g");
    }

    public static final String A0A(InterfaceC441529l interfaceC441529l) {
        if (!interfaceC441529l.contains(2)) {
            return null;
        }
        InterfaceC441529l mapBuffer = interfaceC441529l.getMapBuffer(2);
        if (mapBuffer.getCount() == 0) {
            return null;
        }
        InterfaceC441529l mapBuffer2 = mapBuffer.getMapBuffer(0).getMapBuffer(5);
        if (mapBuffer2.contains(12)) {
            return mapBuffer2.getString(12);
        }
        return null;
    }

    public static final String A0B(Integer num, String str) {
        C12060fs.A0P(str, 0);
        int iIntValue = num.intValue();
        if (iIntValue == 1) {
            Locale locale = Locale.getDefault();
            C12060fs.A0L(locale);
            return str.toUpperCase(locale);
        }
        if (iIntValue == 2) {
            Locale locale2 = Locale.getDefault();
            C12060fs.A0L(locale2);
            return str.toLowerCase(locale2);
        }
        if (iIntValue != 3) {
            return str;
        }
        BreakIterator wordInstance = BreakIterator.getWordInstance();
        wordInstance.setText(str);
        StringBuilder sb = new StringBuilder(str.length());
        int iFirst = wordInstance.first();
        while (true) {
            int next = wordInstance.next();
            int i = iFirst;
            iFirst = next;
            if (next == -1) {
                return sb.toString();
            }
            String strSubstring = str.substring(i, next);
            if (strSubstring.length() > 0) {
                char upperCase = Character.toUpperCase(strSubstring.charAt(0));
                String strSubstring2 = strSubstring.substring(1);
                StringBuilder sb2 = new StringBuilder();
                sb2.append(upperCase);
                sb2.append(strSubstring2);
                strSubstring = sb2.toString();
            }
            sb.append(strSubstring);
        }
    }

    public static final void A0C(AssetManager assetManager, TextPaint textPaint, C45102Dd c45102Dd, int i) {
        C12060fs.A0P(textPaint, 0);
        C12060fs.A0P(assetManager, 2);
        int i2 = c45102Dd.A09;
        if (i2 != -1) {
            textPaint.setTextSize(i2);
        }
        if (!Float.isNaN(c45102Dd.A01)) {
            textPaint.setLetterSpacing(c45102Dd.A02());
        }
        int i3 = c45102Dd.A0A;
        if (i3 == -1 && c45102Dd.A0B == -1 && c45102Dd.A0L == null && c45102Dd.A0M == null && c45102Dd.A0K == null) {
            Typeface typefaceA03 = AbstractC45092Dc.A03(null, i);
            if (typefaceA03 != null) {
                textPaint.setTypeface(typefaceA03);
            }
        } else {
            Typeface typefaceA02 = AbstractC45092Dc.A02(assetManager, null, c45102Dd.A0K, i3, c45102Dd.A0B);
            textPaint.setTypeface(AbstractC45092Dc.A03(typefaceA02, i));
            int i4 = c45102Dd.A0A;
            if (i4 != -1 && i4 != typefaceA02.getStyle()) {
                int style = (typefaceA02.getStyle() ^ (-1)) & c45102Dd.A0A;
                textPaint.setFakeBoldText((style & 1) != 0);
                textPaint.setTextSkewX((style & 2) != 0 ? -0.25f : 0.0f);
            }
            textPaint.setSubpixelText(true);
            textPaint.setLinearText(true);
        }
        textPaint.setFontFeatureSettings(c45102Dd.A0L);
        AbstractC45092Dc.A05(textPaint, c45102Dd.A0M);
    }

    /* JADX WARN: Removed duplicated region for block: B:22:0x00d3  */
    /* JADX WARN: Removed duplicated region for block: B:27:0x00e4  */
    /* JADX WARN: Removed duplicated region for block: B:33:0x00f2  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static final void A0D(android.text.Layout.Alignment r30, android.text.Spannable r31, android.text.TextPaint r32, java.lang.Integer r33, java.lang.Integer r34, float r35, float r36, float r37, float r38, int r39, int r40, int r41, int r42, int r43, int r44, boolean r45) throws java.lang.IllegalAccessException, java.lang.IllegalArgumentException, java.lang.reflect.InvocationTargetException {
        /*
            Method dump skipped, instructions count: 283
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C45082Db.A0D(android.text.Layout$Alignment, android.text.Spannable, android.text.TextPaint, java.lang.Integer, java.lang.Integer, float, float, float, float, int, int, int, int, int, int, boolean):void");
    }

    public static final void A0E(TextPaint textPaint, float f) {
        C12060fs.A0P(textPaint, 0);
        textPaint.setTypeface(null);
        textPaint.setTextSize(f);
        textPaint.setLetterSpacing(0.0f);
        textPaint.setFontFeatureSettings(null);
        textPaint.setFakeBoldText(false);
        textPaint.setTextSkewX(0.0f);
        textPaint.setSubpixelText(false);
        textPaint.setLinearText(false);
        AbstractC45092Dc.A05(textPaint, null);
    }

    public static final boolean A0F(InterfaceC441529l interfaceC441529l) {
        if (interfaceC441529l.contains(2)) {
            InterfaceC441529l mapBuffer = interfaceC441529l.getMapBuffer(2);
            if (mapBuffer.getCount() != 0) {
                InterfaceC441529l mapBuffer2 = mapBuffer.getMapBuffer(0).getMapBuffer(5);
                if (mapBuffer2.contains(23) && AbstractC45112De.A00(mapBuffer2.getString(23)) == 1) {
                    return true;
                }
            }
        }
        return false;
    }

    public final Spannable A0G(AssetManager assetManager, InterfaceC441529l interfaceC441529l, InterfaceC47702Qt interfaceC47702Qt, C425422j c425422j, int i) {
        C12060fs.A0P(interfaceC441529l, 2);
        if (!interfaceC441529l.contains(3)) {
            return A05(assetManager, interfaceC441529l.getMapBuffer(2), interfaceC47702Qt, c425422j, this, null, i);
        }
        Spannable spannable = A02.get(Integer.valueOf(interfaceC441529l.getInt(3)));
        if (spannable != null) {
            return spannable;
        }
        throw new IllegalStateException("Required value was null.");
    }
}
