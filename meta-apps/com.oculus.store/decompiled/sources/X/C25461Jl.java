package X;

import com.facebook.react.bridge.ReadableArray;
import com.facebook.react.bridge.ReadableMap;
import com.facebook.react.bridge.ReadableType;
import java.util.ArrayList;
import java.util.regex.Matcher;
import java.util.regex.Pattern;

/* renamed from: X.1Jl, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C25461Jl extends C25521Js {
    public static final Pattern A08;
    public C25521Js A00;
    public Integer A01;
    public Object A02;
    public Object A03;
    public String A04;
    public final String A05;
    public final String A06;
    public final double[] A07;

    static {
        Pattern patternCompile = Pattern.compile("[+-]?(\\d+\\.?\\d*|\\.\\d+)([eE][+-]?\\d+)?");
        C12060fs.A0L(patternCompile);
        A08 = patternCompile;
    }

    /* JADX WARN: Multi-variable type inference failed */
    public C25461Jl(ReadableMap readableMap) {
        double[] dArr;
        double[] dArr2;
        super(null);
        ReadableArray array = readableMap.getArray("inputRange");
        if (array != null) {
            int size = array.size();
            dArr = new double[size];
            for (int i = 0; i < size; i++) {
                dArr[i] = array.getDouble(i);
            }
        } else {
            dArr = new double[0];
        }
        this.A07 = dArr;
        this.A05 = readableMap.getString("extrapolateLeft");
        this.A06 = readableMap.getString("extrapolateRight");
        ReadableArray array2 = readableMap.getArray("outputRange");
        if ("color".equals(readableMap.getString("outputType"))) {
            this.A01 = C1VU.A01;
            if (array2 != null) {
                int size2 = array2.size();
                dArr2 = new int[size2];
                for (int i2 = 0; i2 < size2; i2++) {
                    dArr2[i2] = array2.getInt(i2);
                }
            } else {
                dArr2 = new int[0];
            }
        } else {
            if ((array2 != null ? array2.getType(0) : null) == ReadableType.String) {
                this.A01 = C1VU.A0C;
                int size3 = array2.size();
                double[][] dArr3 = new double[size3][];
                Pattern pattern = A08;
                String string = array2.getString(0);
                Matcher matcher = pattern.matcher(string == null ? "" : string);
                ArrayList arrayList = new ArrayList();
                while (matcher.find()) {
                    String strGroup = matcher.group();
                    C12060fs.A0L(strGroup);
                    arrayList.add(Double.valueOf(Double.parseDouble(strGroup)));
                }
                int size4 = arrayList.size();
                double[] dArr4 = new double[size4];
                int size5 = arrayList.size();
                for (int i3 = 0; i3 < size5; i3++) {
                    dArr4[i3] = ((Number) arrayList.get(i3)).doubleValue();
                }
                dArr3[0] = dArr4;
                for (int i4 = 1; i4 < size3; i4++) {
                    double[] dArr5 = new double[size4];
                    String string2 = array2.getString(i4);
                    Matcher matcher2 = pattern.matcher(string2 == null ? "" : string2);
                    for (int i5 = 0; matcher2.find() && i5 < size4; i5++) {
                        String strGroup2 = matcher2.group();
                        C12060fs.A0L(strGroup2);
                        dArr5[i5] = Double.parseDouble(strGroup2);
                    }
                    dArr3[i4] = dArr5;
                }
                this.A03 = dArr3;
                this.A04 = array2.getString(0);
                return;
            }
            if (array2 == null || array2.size() <= 0 || array2.getType(0) == ReadableType.Number) {
                this.A01 = C1VU.A00;
                if (array2 != null) {
                    int size6 = array2.size();
                    dArr2 = new double[size6];
                    for (int i6 = 0; i6 < size6; i6++) {
                        dArr2[i6] = array2.getDouble(i6);
                    }
                } else {
                    dArr2 = new double[0];
                }
            } else {
                ReadableType type = array2.getType(0);
                StringBuilder sb = new StringBuilder("Unsupported value type in interpolation outputRange: expected Number but got ");
                sb.append(type);
                sb.append(". This may indicate PlatformColor or other unsupported values are being used. Interpolation will not work correctly.");
                AbstractC25841Lg.A05("InterpolationAnimatedNode", sb.toString());
                this.A01 = C1VU.A00;
                dArr2 = new double[array2.size()];
            }
        }
        this.A03 = dArr2;
    }

    /* JADX WARN: Code restructure failed: missing block: B:30:0x0050, code lost:
    
        if (r10.equals("extend") != false) goto L22;
     */
    /* JADX WARN: Code restructure failed: missing block: B:33:0x0057, code lost:
    
        if (r9.equals("extend") != false) goto L34;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static final double A00(java.lang.String r9, java.lang.String r10, double r11, double r13, double r15, double r17, double r19) {
        /*
            java.lang.String r7 = "clamp"
            java.lang.String r6 = "identity"
            java.lang.String r5 = "extend"
            r4 = 94742715(0x5a5a8bb, float:1.5578507E-35)
            r3 = -135761730(0xfffffffff7e870be, float:-9.428903E33)
            r2 = -1289044198(0xffffffffb32abf1a, float:-3.9755015E-8)
            java.lang.String r1 = "Invalid extrapolation type "
            int r0 = (r11 > r13 ? 1 : (r11 == r13 ? 0 : -1))
            if (r0 >= 0) goto L59
            if (r9 == 0) goto L81
            int r0 = r9.hashCode()
            if (r0 == r2) goto L53
            if (r0 == r3) goto L7a
            if (r0 != r4) goto L81
            boolean r0 = r9.equals(r7)
            if (r0 == 0) goto L81
            r8 = r13
        L28:
            int r0 = (r8 > r15 ? 1 : (r8 == r15 ? 0 : -1))
            if (r0 <= 0) goto L3f
            if (r10 == 0) goto L6e
            int r0 = r10.hashCode()
            if (r0 == r2) goto L4c
            if (r0 == r3) goto L67
            if (r0 != r4) goto L6e
            boolean r0 = r10.equals(r7)
            if (r0 == 0) goto L6e
            r8 = r15
        L3f:
            int r0 = (r17 > r19 ? 1 : (r17 == r19 ? 0 : -1))
            if (r0 == 0) goto L66
            int r0 = (r13 > r15 ? 1 : (r13 == r15 ? 0 : -1))
            if (r0 != 0) goto L5b
            int r0 = (r11 > r13 ? 1 : (r11 == r13 ? 0 : -1))
            if (r0 <= 0) goto L66
            return r19
        L4c:
            boolean r0 = r10.equals(r5)
            if (r0 == 0) goto L6e
            goto L3f
        L53:
            boolean r0 = r9.equals(r5)
            if (r0 == 0) goto L81
        L59:
            r8 = r11
            goto L28
        L5b:
            double r19 = r19 - r17
            double r8 = r8 - r13
            double r19 = r19 * r8
            double r15 = r15 - r13
            double r19 = r19 / r15
            double r11 = r17 + r19
            return r11
        L66:
            return r17
        L67:
            boolean r0 = r10.equals(r6)
            if (r0 == 0) goto L6e
            return r8
        L6e:
            java.lang.String r0 = "for right extrapolation"
            java.lang.String r1 = X.AbstractC10410d4.A0O(r1, r10, r0)
            X.0wX r0 = new X.0wX
            r0.<init>(r1)
            throw r0
        L7a:
            boolean r0 = r9.equals(r6)
            if (r0 == 0) goto L81
            return r11
        L81:
            java.lang.String r0 = "for left extrapolation"
            java.lang.String r1 = X.AbstractC10410d4.A0O(r1, r9, r0)
            X.0wX r0 = new X.0wX
            r0.<init>(r1)
            throw r0
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C25461Jl.A00(java.lang.String, java.lang.String, double, double, double, double, double):double");
    }

    @Override // X.C25521Js, X.AbstractC42041zv
    public final String A03() {
        return AbstractC10410d4.A0Q("InterpolationAnimatedNode[", "] super: ", super.A03(), ((AbstractC42041zv) this).A02);
    }
}
