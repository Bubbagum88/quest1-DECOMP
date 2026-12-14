package androidx.core.graphics;

import android.graphics.Path;
import android.util.Log;
import androidx.appcompat.R;
import java.util.ArrayList;

/* loaded from: classes.dex */
public final class PathParser {
    static float[] copyOfRange(float[] fArr, int i, int i2) {
        if (i2 < 0) {
            throw new IllegalArgumentException();
        }
        int length = fArr.length;
        if (length < 0) {
            throw new ArrayIndexOutOfBoundsException();
        }
        int i3 = i2 - 0;
        int min = Math.min(i3, length - 0);
        float[] fArr2 = new float[i3];
        System.arraycopy(fArr, 0, fArr2, 0, min);
        return fArr2;
    }

    public static Path createPathFromPathData(String str) {
        Path path = new Path();
        PathDataNode[] createNodesFromPathData = createNodesFromPathData(str);
        if (createNodesFromPathData == null) {
            return null;
        }
        try {
            PathDataNode.nodesToPath(createNodesFromPathData, path);
            return path;
        } catch (RuntimeException e) {
            throw new RuntimeException("Error in parsing " + str, e);
        }
    }

    public static PathDataNode[] createNodesFromPathData(String str) {
        if (str == null) {
            return null;
        }
        ArrayList arrayList = new ArrayList();
        int i = 1;
        int i2 = 0;
        while (i < str.length()) {
            int nextStart = nextStart(str, i);
            String trim = str.substring(i2, nextStart).trim();
            if (trim.length() > 0) {
                addNode(arrayList, trim.charAt(0), getFloats(trim));
            }
            i2 = nextStart;
            i = nextStart + 1;
        }
        if (i - i2 == 1 && i2 < str.length()) {
            addNode(arrayList, str.charAt(i2), new float[0]);
        }
        return (PathDataNode[]) arrayList.toArray(new PathDataNode[arrayList.size()]);
    }

    public static PathDataNode[] deepCopyNodes(PathDataNode[] pathDataNodeArr) {
        if (pathDataNodeArr == null) {
            return null;
        }
        PathDataNode[] pathDataNodeArr2 = new PathDataNode[pathDataNodeArr.length];
        for (int i = 0; i < pathDataNodeArr.length; i++) {
            pathDataNodeArr2[i] = new PathDataNode(pathDataNodeArr[i]);
        }
        return pathDataNodeArr2;
    }

    public static boolean canMorph(PathDataNode[] pathDataNodeArr, PathDataNode[] pathDataNodeArr2) {
        if (pathDataNodeArr == null || pathDataNodeArr2 == null || pathDataNodeArr.length != pathDataNodeArr2.length) {
            return false;
        }
        for (int i = 0; i < pathDataNodeArr.length; i++) {
            if (pathDataNodeArr[i].mType != pathDataNodeArr2[i].mType || pathDataNodeArr[i].mParams.length != pathDataNodeArr2[i].mParams.length) {
                return false;
            }
        }
        return true;
    }

    public static void updateNodes(PathDataNode[] pathDataNodeArr, PathDataNode[] pathDataNodeArr2) {
        for (int i = 0; i < pathDataNodeArr2.length; i++) {
            pathDataNodeArr[i].mType = pathDataNodeArr2[i].mType;
            for (int i2 = 0; i2 < pathDataNodeArr2[i].mParams.length; i2++) {
                pathDataNodeArr[i].mParams[i2] = pathDataNodeArr2[i].mParams[i2];
            }
        }
    }

    private static int nextStart(String str, int i) {
        while (i < str.length()) {
            char charAt = str.charAt(i);
            if (((charAt - 'A') * (charAt - 'Z') <= 0 || (charAt - 'a') * (charAt - 'z') <= 0) && charAt != 'e' && charAt != 'E') {
                return i;
            }
            i++;
        }
        return i;
    }

    private static void addNode(ArrayList<PathDataNode> arrayList, char c, float[] fArr) {
        arrayList.add(new PathDataNode(c, fArr));
    }

    static class ExtractFloatResult {
        int mEndPosition;
        boolean mEndWithNegOrDot;

        ExtractFloatResult() {
        }
    }

    /* JADX WARN: Can't fix incorrect switch cases order, some code will duplicate */
    /* JADX WARN: Removed duplicated region for block: B:21:0x005e A[Catch: NumberFormatException -> 0x0082, LOOP:1: B:9:0x002d->B:21:0x005e, LOOP_END, TryCatch #0 {NumberFormatException -> 0x0082, blocks: (B:6:0x0013, B:8:0x0027, B:9:0x002d, B:11:0x0033, B:17:0x0043, B:21:0x005e, B:37:0x004c, B:40:0x0053, B:23:0x0061, B:25:0x0067, B:26:0x0074, B:29:0x007a, B:45:0x007d), top: B:5:0x0013 }] */
    /* JADX WARN: Removed duplicated region for block: B:22:0x0061 A[SYNTHETIC] */
    /* JADX WARN: Removed duplicated region for block: B:25:0x0067 A[Catch: NumberFormatException -> 0x0082, TryCatch #0 {NumberFormatException -> 0x0082, blocks: (B:6:0x0013, B:8:0x0027, B:9:0x002d, B:11:0x0033, B:17:0x0043, B:21:0x005e, B:37:0x004c, B:40:0x0053, B:23:0x0061, B:25:0x0067, B:26:0x0074, B:29:0x007a, B:45:0x007d), top: B:5:0x0013 }] */
    /* JADX WARN: Removed duplicated region for block: B:28:0x007a A[SYNTHETIC] */
    /* JADX WARN: Removed duplicated region for block: B:32:0x0078 A[SYNTHETIC] */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    private static float[] getFloats(java.lang.String r13) {
        /*
            r0 = 0
            char r1 = r13.charAt(r0)
            r2 = 122(0x7a, float:1.71E-43)
            if (r1 == r2) goto L9c
            char r1 = r13.charAt(r0)
            r2 = 90
            if (r1 != r2) goto L13
            goto L9c
        L13:
            int r1 = r13.length()     // Catch: java.lang.NumberFormatException -> L82
            float[] r1 = new float[r1]     // Catch: java.lang.NumberFormatException -> L82
            androidx.core.graphics.PathParser$ExtractFloatResult r2 = new androidx.core.graphics.PathParser$ExtractFloatResult     // Catch: java.lang.NumberFormatException -> L82
            r2.<init>()     // Catch: java.lang.NumberFormatException -> L82
            int r3 = r13.length()     // Catch: java.lang.NumberFormatException -> L82
            r4 = 1
            r5 = 1
            r6 = 0
        L25:
            if (r5 >= r3) goto L7d
            r2.mEndWithNegOrDot = r0     // Catch: java.lang.NumberFormatException -> L82
            r7 = r5
            r8 = 0
            r9 = 0
            r10 = 0
        L2d:
            int r11 = r13.length()     // Catch: java.lang.NumberFormatException -> L82
            if (r7 >= r11) goto L61
            char r11 = r13.charAt(r7)     // Catch: java.lang.NumberFormatException -> L82
            r12 = 32
            if (r11 == r12) goto L5a
            r12 = 69
            if (r11 == r12) goto L58
            r12 = 101(0x65, float:1.42E-43)
            if (r11 == r12) goto L58
            switch(r11) {
                case 44: goto L5a;
                case 45: goto L4f;
                case 46: goto L47;
                default: goto L46;
            }     // Catch: java.lang.NumberFormatException -> L82
        L46:
            goto L56
        L47:
            if (r9 != 0) goto L4c
            r8 = 0
            r9 = 1
            goto L5c
        L4c:
            r2.mEndWithNegOrDot = r4     // Catch: java.lang.NumberFormatException -> L82
            goto L5a
        L4f:
            if (r7 == r5) goto L56
            if (r8 != 0) goto L56
            r2.mEndWithNegOrDot = r4     // Catch: java.lang.NumberFormatException -> L82
            goto L5a
        L56:
            r8 = 0
            goto L5c
        L58:
            r8 = 1
            goto L5c
        L5a:
            r8 = 0
            r10 = 1
        L5c:
            if (r10 != 0) goto L61
            int r7 = r7 + 1
            goto L2d
        L61:
            r2.mEndPosition = r7     // Catch: java.lang.NumberFormatException -> L82
            int r7 = r2.mEndPosition     // Catch: java.lang.NumberFormatException -> L82
            if (r5 >= r7) goto L74
            int r8 = r6 + 1
            java.lang.String r5 = r13.substring(r5, r7)     // Catch: java.lang.NumberFormatException -> L82
            float r5 = java.lang.Float.parseFloat(r5)     // Catch: java.lang.NumberFormatException -> L82
            r1[r6] = r5     // Catch: java.lang.NumberFormatException -> L82
            r6 = r8
        L74:
            boolean r5 = r2.mEndWithNegOrDot     // Catch: java.lang.NumberFormatException -> L82
            if (r5 == 0) goto L7a
            r5 = r7
            goto L25
        L7a:
            int r5 = r7 + 1
            goto L25
        L7d:
            float[] r13 = copyOfRange(r1, r0, r6)     // Catch: java.lang.NumberFormatException -> L82
            return r13
        L82:
            r0 = move-exception
            java.lang.RuntimeException r1 = new java.lang.RuntimeException
            java.lang.StringBuilder r2 = new java.lang.StringBuilder
            java.lang.String r3 = "error in parsing \""
            r2.<init>(r3)
            r2.append(r13)
            java.lang.String r13 = "\""
            r2.append(r13)
            java.lang.String r13 = r2.toString()
            r1.<init>(r13, r0)
            throw r1
        L9c:
            float[] r13 = new float[r0]
            return r13
        */
        throw new UnsupportedOperationException("Method not decompiled: androidx.core.graphics.PathParser.getFloats(java.lang.String):float[]");
    }

    public static class PathDataNode {
        public float[] mParams;
        public char mType;

        PathDataNode(char c, float[] fArr) {
            this.mType = c;
            this.mParams = fArr;
        }

        PathDataNode(PathDataNode pathDataNode) {
            this.mType = pathDataNode.mType;
            float[] fArr = pathDataNode.mParams;
            this.mParams = PathParser.copyOfRange(fArr, 0, fArr.length);
        }

        /* JADX WARN: Can't fix incorrect switch cases order, some code will duplicate */
        public static void nodesToPath(PathDataNode[] pathDataNodeArr, Path path) {
            int i;
            int i2;
            float[] fArr;
            char c;
            int i3;
            float f;
            float f2;
            float f3;
            float f4;
            float f5;
            float f6;
            float f7;
            float f8;
            float f9;
            float f10;
            float f11;
            float f12;
            float f13;
            PathDataNode[] pathDataNodeArr2 = pathDataNodeArr;
            float[] fArr2 = new float[6];
            char c2 = 0;
            char c3 = 'm';
            int i4 = 0;
            while (i4 < pathDataNodeArr2.length) {
                char c4 = pathDataNodeArr2[i4].mType;
                float[] fArr3 = pathDataNodeArr2[i4].mParams;
                float f14 = fArr2[c2];
                float f15 = fArr2[1];
                float f16 = fArr2[2];
                float f17 = fArr2[3];
                float f18 = fArr2[4];
                float f19 = fArr2[5];
                switch (c4) {
                    case R.styleable.AppCompatTheme_dividerVertical /* 65 */:
                    case R.styleable.AppCompatTheme_selectableItemBackground /* 97 */:
                        i = 7;
                        break;
                    case R.styleable.AppCompatTheme_dropdownListPreferredItemHeight /* 67 */:
                    case R.styleable.AppCompatTheme_spinnerDropDownItemStyle /* 99 */:
                        i = 6;
                        break;
                    case R.styleable.AppCompatTheme_imageButtonStyle /* 72 */:
                    case R.styleable.AppCompatTheme_panelBackground /* 86 */:
                    case R.styleable.AppCompatTheme_textAppearanceListItemSecondary /* 104 */:
                    case R.styleable.AppCompatTheme_windowActionBarOverlay /* 118 */:
                        i = 1;
                        break;
                    case R.styleable.AppCompatTheme_listDividerAlertDialog /* 76 */:
                    case R.styleable.AppCompatTheme_listMenuViewStyle /* 77 */:
                    case R.styleable.AppCompatTheme_listPreferredItemPaddingRight /* 84 */:
                    case R.styleable.AppCompatTheme_textAppearanceSearchResultTitle /* 108 */:
                    case R.styleable.AppCompatTheme_textAppearanceSmallPopupMenu /* 109 */:
                    case R.styleable.AppCompatTheme_viewInflaterClass /* 116 */:
                    default:
                        i = 2;
                        break;
                    case R.styleable.AppCompatTheme_listPreferredItemHeightSmall /* 81 */:
                    case R.styleable.AppCompatTheme_listPreferredItemPaddingLeft /* 83 */:
                    case R.styleable.AppCompatTheme_toolbarStyle /* 113 */:
                    case R.styleable.AppCompatTheme_tooltipFrameBackground /* 115 */:
                        i = 4;
                        break;
                    case R.styleable.AppCompatTheme_popupWindowStyle /* 90 */:
                    case R.styleable.AppCompatTheme_windowFixedWidthMajor /* 122 */:
                        path.close();
                        path.moveTo(f18, f19);
                        f14 = f18;
                        f16 = f14;
                        f15 = f19;
                        f17 = f15;
                        i = 2;
                        break;
                }
                float f20 = f18;
                float f21 = f19;
                int i5 = 0;
                float f22 = f14;
                float f23 = f15;
                while (i5 < fArr3.length) {
                    if (c4 != 'A') {
                        if (c4 == 'C') {
                            i2 = i5;
                            fArr = fArr3;
                            c = c4;
                            i3 = i4;
                            int i6 = i2 + 2;
                            int i7 = i2 + 3;
                            int i8 = i2 + 4;
                            int i9 = i2 + 5;
                            path.cubicTo(fArr[i2 + 0], fArr[i2 + 1], fArr[i6], fArr[i7], fArr[i8], fArr[i9]);
                            f22 = fArr[i8];
                            f23 = fArr[i9];
                            float f24 = fArr[i6];
                            f17 = fArr[i7];
                            f16 = f24;
                        } else if (c4 == 'H') {
                            i2 = i5;
                            fArr = fArr3;
                            c = c4;
                            i3 = i4;
                            int i10 = i2 + 0;
                            path.lineTo(fArr[i10], f23);
                            f22 = fArr[i10];
                        } else if (c4 == 'Q') {
                            i2 = i5;
                            fArr = fArr3;
                            c = c4;
                            i3 = i4;
                            int i11 = i2 + 0;
                            int i12 = i2 + 1;
                            int i13 = i2 + 2;
                            int i14 = i2 + 3;
                            path.quadTo(fArr[i11], fArr[i12], fArr[i13], fArr[i14]);
                            float f25 = fArr[i11];
                            float f26 = fArr[i12];
                            f22 = fArr[i13];
                            f23 = fArr[i14];
                            f16 = f25;
                            f17 = f26;
                        } else if (c4 == 'V') {
                            i2 = i5;
                            fArr = fArr3;
                            c = c4;
                            i3 = i4;
                            int i15 = i2 + 0;
                            path.lineTo(f22, fArr[i15]);
                            f23 = fArr[i15];
                        } else if (c4 != 'a') {
                            if (c4 != 'c') {
                                if (c4 == 'h') {
                                    i3 = i4;
                                    int i16 = i5 + 0;
                                    path.rLineTo(fArr3[i16], 0.0f);
                                    f22 += fArr3[i16];
                                } else if (c4 != 'q') {
                                    if (c4 == 'v') {
                                        f6 = f23;
                                        i3 = i4;
                                        int i17 = i5 + 0;
                                        path.rLineTo(0.0f, fArr3[i17]);
                                        f7 = fArr3[i17];
                                    } else if (c4 == 'L') {
                                        i3 = i4;
                                        int i18 = i5 + 0;
                                        int i19 = i5 + 1;
                                        path.lineTo(fArr3[i18], fArr3[i19]);
                                        f22 = fArr3[i18];
                                        f23 = fArr3[i19];
                                    } else if (c4 == 'M') {
                                        i3 = i4;
                                        int i20 = i5 + 0;
                                        f22 = fArr3[i20];
                                        int i21 = i5 + 1;
                                        f23 = fArr3[i21];
                                        if (i5 > 0) {
                                            path.lineTo(fArr3[i20], fArr3[i21]);
                                        } else {
                                            path.moveTo(fArr3[i20], fArr3[i21]);
                                            f21 = f23;
                                            f20 = f22;
                                        }
                                    } else if (c4 == 'S') {
                                        float f27 = f23;
                                        i3 = i4;
                                        float f28 = f22;
                                        if (c3 == 'c' || c3 == 's' || c3 == 'C' || c3 == 'S') {
                                            f8 = (f27 * 2.0f) - f17;
                                            f9 = (f28 * 2.0f) - f16;
                                        } else {
                                            f8 = f27;
                                            f9 = f28;
                                        }
                                        int i22 = i5 + 0;
                                        int i23 = i5 + 1;
                                        int i24 = i5 + 2;
                                        int i25 = i5 + 3;
                                        path.cubicTo(f9, f8, fArr3[i22], fArr3[i23], fArr3[i24], fArr3[i25]);
                                        float f29 = fArr3[i22];
                                        float f30 = fArr3[i23];
                                        f22 = fArr3[i24];
                                        f23 = fArr3[i25];
                                        f16 = f29;
                                        f17 = f30;
                                    } else if (c4 == 'T') {
                                        float f31 = f23;
                                        i3 = i4;
                                        float f32 = f22;
                                        if (c3 == 'q' || c3 == 't' || c3 == 'Q' || c3 == 'T') {
                                            f31 = (f31 * 2.0f) - f17;
                                            f32 = (f32 * 2.0f) - f16;
                                        }
                                        int i26 = i5 + 0;
                                        int i27 = i5 + 1;
                                        path.quadTo(f32, f31, fArr3[i26], fArr3[i27]);
                                        f22 = fArr3[i26];
                                        f23 = fArr3[i27];
                                        f17 = f31;
                                        i2 = i5;
                                        fArr = fArr3;
                                        c = c4;
                                        f16 = f32;
                                    } else if (c4 == 'l') {
                                        f6 = f23;
                                        i3 = i4;
                                        int i28 = i5 + 0;
                                        int i29 = i5 + 1;
                                        path.rLineTo(fArr3[i28], fArr3[i29]);
                                        f22 += fArr3[i28];
                                        f7 = fArr3[i29];
                                    } else if (c4 == 'm') {
                                        i3 = i4;
                                        int i30 = i5 + 0;
                                        f22 += fArr3[i30];
                                        int i31 = i5 + 1;
                                        f23 += fArr3[i31];
                                        if (i5 > 0) {
                                            path.rLineTo(fArr3[i30], fArr3[i31]);
                                        } else {
                                            path.rMoveTo(fArr3[i30], fArr3[i31]);
                                            f21 = f23;
                                            f20 = f22;
                                        }
                                    } else if (c4 != 's') {
                                        if (c4 == 't') {
                                            if (c3 == 'q' || c3 == 't' || c3 == 'Q' || c3 == 'T') {
                                                f12 = f22 - f16;
                                                f13 = f23 - f17;
                                            } else {
                                                f13 = 0.0f;
                                                f12 = 0.0f;
                                            }
                                            int i32 = i5 + 0;
                                            int i33 = i5 + 1;
                                            path.rQuadTo(f12, f13, fArr3[i32], fArr3[i33]);
                                            float f33 = f12 + f22;
                                            float f34 = f13 + f23;
                                            f22 += fArr3[i32];
                                            f23 += fArr3[i33];
                                            f17 = f34;
                                            f16 = f33;
                                        }
                                        i2 = i5;
                                        fArr = fArr3;
                                        c = c4;
                                        i3 = i4;
                                    } else {
                                        if (c3 == 'c' || c3 == 's' || c3 == 'C' || c3 == 'S') {
                                            f10 = f23 - f17;
                                            f11 = f22 - f16;
                                        } else {
                                            f11 = 0.0f;
                                            f10 = 0.0f;
                                        }
                                        int i34 = i5 + 0;
                                        int i35 = i5 + 1;
                                        int i36 = i5 + 2;
                                        int i37 = i5 + 3;
                                        f = f23;
                                        i3 = i4;
                                        float f35 = f22;
                                        path.rCubicTo(f11, f10, fArr3[i34], fArr3[i35], fArr3[i36], fArr3[i37]);
                                        f2 = f35 + fArr3[i34];
                                        f3 = f + fArr3[i35];
                                        f4 = fArr3[i36] + f35;
                                        f5 = fArr3[i37];
                                    }
                                    f23 = f6 + f7;
                                } else {
                                    float f36 = f23;
                                    i3 = i4;
                                    float f37 = f22;
                                    int i38 = i5 + 0;
                                    int i39 = i5 + 1;
                                    int i40 = i5 + 2;
                                    int i41 = i5 + 3;
                                    path.rQuadTo(fArr3[i38], fArr3[i39], fArr3[i40], fArr3[i41]);
                                    float f38 = fArr3[i38] + f37;
                                    float f39 = f36 + fArr3[i39];
                                    float f40 = fArr3[i40] + f37;
                                    float f41 = f36 + fArr3[i41];
                                    f16 = f38;
                                    f22 = f40;
                                    f17 = f39;
                                    i2 = i5;
                                    fArr = fArr3;
                                    c = c4;
                                    f23 = f41;
                                }
                                i2 = i5;
                                fArr = fArr3;
                                c = c4;
                            } else {
                                f = f23;
                                i3 = i4;
                                float f42 = f22;
                                int i42 = i5 + 2;
                                int i43 = i5 + 3;
                                int i44 = i5 + 4;
                                int i45 = i5 + 5;
                                path.rCubicTo(fArr3[i5 + 0], fArr3[i5 + 1], fArr3[i42], fArr3[i43], fArr3[i44], fArr3[i45]);
                                f2 = f42 + fArr3[i42];
                                f3 = f + fArr3[i43];
                                f4 = fArr3[i44] + f42;
                                f5 = fArr3[i45];
                            }
                            f17 = f3;
                            f16 = f2;
                            i2 = i5;
                            fArr = fArr3;
                            c = c4;
                            f23 = f + f5;
                            f22 = f4;
                        } else {
                            float f43 = f23;
                            i3 = i4;
                            float f44 = f22;
                            int i46 = i5 + 5;
                            int i47 = i5 + 6;
                            i2 = i5;
                            fArr = fArr3;
                            c = c4;
                            drawArc(path, f44, f43, fArr3[i46] + f44, fArr3[i47] + f43, fArr3[i5 + 0], fArr3[i5 + 1], fArr3[i5 + 2], fArr3[i5 + 3] != 0.0f, fArr3[i5 + 4] != 0.0f);
                            f22 = f44 + fArr[i46];
                            f23 = f43 + fArr[i47];
                        }
                        i5 = i2 + i;
                        fArr3 = fArr;
                        i4 = i3;
                        c3 = c;
                        c4 = c3;
                    } else {
                        i2 = i5;
                        fArr = fArr3;
                        c = c4;
                        i3 = i4;
                        int i48 = i2 + 5;
                        int i49 = i2 + 6;
                        drawArc(path, f22, f23, fArr[i48], fArr[i49], fArr[i2 + 0], fArr[i2 + 1], fArr[i2 + 2], fArr[i2 + 3] != 0.0f, fArr[i2 + 4] != 0.0f);
                        f22 = fArr[i48];
                        f23 = fArr[i49];
                    }
                    f17 = f23;
                    f16 = f22;
                    i5 = i2 + i;
                    fArr3 = fArr;
                    i4 = i3;
                    c3 = c;
                    c4 = c3;
                }
                int i50 = i4;
                fArr2[0] = f22;
                fArr2[1] = f23;
                fArr2[2] = f16;
                fArr2[3] = f17;
                fArr2[4] = f20;
                fArr2[5] = f21;
                i4 = i50 + 1;
                c3 = pathDataNodeArr[i50].mType;
                c2 = 0;
                pathDataNodeArr2 = pathDataNodeArr;
            }
        }

        public final void interpolatePathDataNode(PathDataNode pathDataNode, PathDataNode pathDataNode2, float f) {
            this.mType = pathDataNode.mType;
            int i = 0;
            while (true) {
                float[] fArr = pathDataNode.mParams;
                if (i >= fArr.length) {
                    return;
                }
                this.mParams[i] = (fArr[i] * (1.0f - f)) + (pathDataNode2.mParams[i] * f);
                i++;
            }
        }

        private static void drawArc(Path path, float f, float f2, float f3, float f4, float f5, float f6, float f7, boolean z, boolean z2) {
            double d;
            double d2;
            float f8 = f;
            float f9 = f3;
            float f10 = f5;
            float f11 = f6;
            float f12 = f7;
            while (true) {
                double radians = Math.toRadians(f12);
                double cos = Math.cos(radians);
                double sin = Math.sin(radians);
                double d3 = f8;
                Double.isNaN(d3);
                double d4 = d3 * cos;
                double d5 = f2;
                Double.isNaN(d5);
                double d6 = f10;
                Double.isNaN(d6);
                double d7 = (d4 + (d5 * sin)) / d6;
                double d8 = -f8;
                Double.isNaN(d8);
                Double.isNaN(d5);
                double d9 = (d8 * sin) + (d5 * cos);
                double d10 = f11;
                Double.isNaN(d10);
                double d11 = d9 / d10;
                float f13 = f10;
                float f14 = f11;
                double d12 = f9;
                Double.isNaN(d12);
                double d13 = f4;
                Double.isNaN(d13);
                Double.isNaN(d6);
                double d14 = ((d12 * cos) + (d13 * sin)) / d6;
                double d15 = -f9;
                Double.isNaN(d15);
                Double.isNaN(d13);
                Double.isNaN(d10);
                double d16 = ((d15 * sin) + (d13 * cos)) / d10;
                double d17 = d7 - d14;
                double d18 = d11 - d16;
                double d19 = (d7 + d14) / 2.0d;
                double d20 = (d11 + d16) / 2.0d;
                double d21 = (d17 * d17) + (d18 * d18);
                if (d21 == 0.0d) {
                    Log.w("PathParser", " Points are coincident");
                    return;
                }
                double d22 = (1.0d / d21) - 0.25d;
                if (d22 < 0.0d) {
                    Log.w("PathParser", "Points are too far apart " + d21);
                    float sqrt = (float) (Math.sqrt(d21) / 1.99999d);
                    f10 = f13 * sqrt;
                    f11 = f14 * sqrt;
                    f8 = f;
                    f9 = f3;
                    f12 = f7;
                } else {
                    double sqrt2 = Math.sqrt(d22);
                    double d23 = d17 * sqrt2;
                    double d24 = sqrt2 * d18;
                    if (z == z2) {
                        d = d19 - d24;
                        d2 = d20 + d23;
                    } else {
                        d = d19 + d24;
                        d2 = d20 - d23;
                    }
                    double atan2 = Math.atan2(d11 - d2, d7 - d);
                    double atan22 = Math.atan2(d16 - d2, d14 - d) - atan2;
                    if (z2 != (atan22 >= 0.0d)) {
                        atan22 = atan22 > 0.0d ? atan22 - 6.283185307179586d : atan22 + 6.283185307179586d;
                    }
                    Double.isNaN(d6);
                    double d25 = d * d6;
                    Double.isNaN(d10);
                    double d26 = d2 * d10;
                    arcToBezier(path, (d25 * cos) - (d26 * sin), (d25 * sin) + (d26 * cos), d6, d10, d3, d5, radians, atan2, atan22);
                    return;
                }
            }
        }

        private static void arcToBezier(Path path, double d, double d2, double d3, double d4, double d5, double d6, double d7, double d8, double d9) {
            double d10 = d3;
            int ceil = (int) Math.ceil(Math.abs((d9 * 4.0d) / 3.141592653589793d));
            double cos = Math.cos(d7);
            double sin = Math.sin(d7);
            double cos2 = Math.cos(d8);
            double sin2 = Math.sin(d8);
            double d11 = -d10;
            double d12 = d11 * cos;
            double d13 = d4 * sin;
            double d14 = (d12 * sin2) - (d13 * cos2);
            double d15 = d11 * sin;
            double d16 = d4 * cos;
            double d17 = (sin2 * d15) + (cos2 * d16);
            double d18 = ceil;
            Double.isNaN(d18);
            double d19 = d9 / d18;
            double d20 = d5;
            double d21 = d6;
            double d22 = d17;
            double d23 = d14;
            int i = 0;
            double d24 = d8;
            while (i < ceil) {
                double d25 = d24 + d19;
                double sin3 = Math.sin(d25);
                double cos3 = Math.cos(d25);
                double d26 = (d + ((d10 * cos) * cos3)) - (d13 * sin3);
                double d27 = d2 + (d10 * sin * cos3) + (d16 * sin3);
                double d28 = (d12 * sin3) - (d13 * cos3);
                double d29 = (sin3 * d15) + (cos3 * d16);
                double d30 = d25 - d24;
                double tan = Math.tan(d30 / 2.0d);
                double sin4 = (Math.sin(d30) * (Math.sqrt(((tan * 3.0d) * tan) + 4.0d) - 1.0d)) / 3.0d;
                path.rLineTo(0.0f, 0.0f);
                path.cubicTo((float) (d20 + (d23 * sin4)), (float) (d21 + (d22 * sin4)), (float) (d26 - (sin4 * d28)), (float) (d27 - (sin4 * d29)), (float) d26, (float) d27);
                i++;
                d19 = d19;
                ceil = ceil;
                sin = sin;
                d21 = d27;
                d15 = d15;
                d24 = d25;
                d22 = d29;
                d23 = d28;
                cos = cos;
                d10 = d3;
                d20 = d26;
            }
        }
    }
}
