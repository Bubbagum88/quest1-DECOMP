package androidx.core.graphics;

import X.AnonymousClass000;
import X.AnonymousClass001;
import X.AnonymousClass002;
import X.AnonymousClass003;
import X.C00170Hu;
import android.graphics.Path;
import android.util.Log;
import androidx.core.location.LocationRequestCompat;
import androidx.core.view.MotionEventCompat;
import com.oculus.presence.services.realtimeinfra.PulsarTestScheduler;
import java.util.ArrayList;

/* loaded from: classes.dex */
public class PathParser {
    public static final String LOGTAG = "PathParser";

    public class ExtractFloatResult {
        public int mEndPosition;
        public boolean mEndWithNegOrDot;
    }

    public class PathDataNode {
        public float[] mParams;
        public char mType;

        public static void nodesToPath(PathDataNode[] pathDataNodeArr, Path path) {
            float[] fArr = new float[6];
            char c = 'm';
            for (int i = 0; i < pathDataNodeArr.length; i++) {
                PathDataNode pathDataNode = pathDataNodeArr[i];
                addCommand(path, fArr, c, pathDataNode.mType, pathDataNode.mParams);
                c = pathDataNodeArr[i].mType;
            }
        }

        public void interpolatePathDataNode(PathDataNode pathDataNode, PathDataNode pathDataNode2, float f) {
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

        public PathDataNode(char c, float[] fArr) {
            this.mType = c;
            this.mParams = fArr;
        }

        public static void addCommand(Path path, float[] fArr, char c, char c2, float[] fArr2) {
            int i;
            int i2;
            int i3;
            int i4;
            int i5;
            float f;
            float f2;
            int i6;
            float f3;
            float f4;
            float f5;
            float f6;
            char c3 = c;
            float f7 = fArr[0];
            float f8 = fArr[1];
            float f9 = fArr[2];
            float f10 = fArr[3];
            float f11 = fArr[4];
            float f12 = fArr[5];
            switch (c2) {
                case 'A':
                case 'a':
                    i = 7;
                    break;
                case 'C':
                case 'c':
                    i = 6;
                    break;
                case 'H':
                case 'V':
                case LocationRequestCompat.QUALITY_LOW_POWER /* 104 */:
                case 'v':
                    i = 1;
                    break;
                case 'Q':
                case 'S':
                case 'q':
                case 's':
                    i = 4;
                    break;
                case PulsarTestScheduler.PULSAR_DELAY_SEC /* 90 */:
                case 'z':
                    path.close();
                    path.moveTo(f11, f12);
                    f7 = f11;
                    f9 = f11;
                    f8 = f12;
                    f10 = f12;
                default:
                    i = 2;
                    break;
            }
            int i7 = 0;
            while (i7 < fArr2.length) {
                if (c2 != 'A') {
                    if (c2 == 'C') {
                        int i8 = i7 + 2;
                        int i9 = i7 + 3;
                        int i10 = i7 + 4;
                        int i11 = i7 + 5;
                        path.cubicTo(fArr2[i7], fArr2[i7 + 1], fArr2[i8], fArr2[i9], fArr2[i10], fArr2[i11]);
                        f7 = fArr2[i10];
                        f8 = fArr2[i11];
                        f9 = fArr2[i8];
                        f10 = fArr2[i9];
                    } else if (c2 != 'H') {
                        if (c2 == 'Q') {
                            int i12 = i7 + 1;
                            int i13 = i7 + 2;
                            i2 = i7 + 3;
                            path.quadTo(fArr2[i7], fArr2[i12], fArr2[i13], fArr2[i2]);
                            f9 = fArr2[i7];
                            f10 = fArr2[i12];
                            f7 = fArr2[i13];
                        } else if (c2 == 'V') {
                            path.lineTo(f7, fArr2[i7]);
                            f8 = fArr2[i7];
                        } else if (c2 != 'a') {
                            if (c2 == 'c') {
                                int i14 = i7 + 2;
                                i3 = i7 + 3;
                                i4 = i7 + 4;
                                i5 = i7 + 5;
                                path.rCubicTo(fArr2[i7], fArr2[i7 + 1], fArr2[i14], fArr2[i3], fArr2[i4], fArr2[i5]);
                                f = fArr2[i14];
                            } else if (c2 == 'h') {
                                path.rLineTo(fArr2[i7], 0.0f);
                                f7 += fArr2[i7];
                            } else {
                                if (c2 != 'q') {
                                    if (c2 == 'v') {
                                        path.rLineTo(0.0f, fArr2[i7]);
                                        f2 = fArr2[i7];
                                    } else if (c2 == 'L') {
                                        i2 = i7 + 1;
                                        path.lineTo(fArr2[i7], fArr2[i2]);
                                        f7 = fArr2[i7];
                                    } else if (c2 == 'M') {
                                        f7 = fArr2[i7];
                                        f8 = fArr2[i7 + 1];
                                        if (i7 > 0) {
                                            path.lineTo(f7, f8);
                                        } else {
                                            path.moveTo(f7, f8);
                                            f12 = f8;
                                            f11 = f7;
                                        }
                                    } else if (c2 == 'S') {
                                        if (c3 == 'c' || c3 == 's' || c3 == 'C' || c3 == 'S') {
                                            f7 = (f7 * 2.0f) - f9;
                                            f8 = (f8 * 2.0f) - f10;
                                        }
                                        int i15 = i7 + 1;
                                        int i16 = i7 + 2;
                                        int i17 = i7 + 3;
                                        path.cubicTo(f7, f8, fArr2[i7], fArr2[i15], fArr2[i16], fArr2[i17]);
                                        f9 = fArr2[i7];
                                        f10 = fArr2[i15];
                                        f7 = fArr2[i16];
                                        f8 = fArr2[i17];
                                    } else if (c2 != 'T') {
                                        if (c2 == 'l') {
                                            i6 = i7 + 1;
                                            path.rLineTo(fArr2[i7], fArr2[i6]);
                                        } else if (c2 == 'm') {
                                            float f13 = fArr2[i7];
                                            f7 += f13;
                                            float f14 = fArr2[i7 + 1];
                                            f8 += f14;
                                            if (i7 > 0) {
                                                path.rLineTo(f13, f14);
                                            } else {
                                                path.rMoveTo(f13, f14);
                                                f12 = f8;
                                                f11 = f7;
                                            }
                                        } else if (c2 == 's') {
                                            if (c3 == 'c' || c3 == 's' || c3 == 'C' || c3 == 'S') {
                                                f3 = f7 - f9;
                                                f4 = f8 - f10;
                                            } else {
                                                f3 = 0.0f;
                                                f4 = 0.0f;
                                            }
                                            i3 = i7 + 1;
                                            i4 = i7 + 2;
                                            i5 = i7 + 3;
                                            path.rCubicTo(f3, f4, fArr2[i7], fArr2[i3], fArr2[i4], fArr2[i5]);
                                        } else if (c2 == 't') {
                                            if (c3 == 'q' || c3 == 't' || c3 == 'Q' || c3 == 'T') {
                                                f5 = f7 - f9;
                                                f6 = f8 - f10;
                                            } else {
                                                f6 = 0.0f;
                                                f5 = 0.0f;
                                            }
                                            i6 = i7 + 1;
                                            path.rQuadTo(f5, f6, fArr2[i7], fArr2[i6]);
                                            f9 = f5 + f7;
                                            f10 = f6 + f8;
                                        }
                                        f7 += fArr2[i7];
                                        f2 = fArr2[i6];
                                    } else {
                                        if (c3 == 'q' || c3 == 't' || c3 == 'Q' || c3 == 'T') {
                                            f7 = (f7 * 2.0f) - f9;
                                            f8 = (f8 * 2.0f) - f10;
                                        }
                                        int i18 = i7 + 1;
                                        path.quadTo(f7, f8, fArr2[i7], fArr2[i18]);
                                        float f15 = fArr2[i7];
                                        float f16 = fArr2[i18];
                                        f10 = f8;
                                        f9 = f7;
                                        f7 = f15;
                                        f8 = f16;
                                    }
                                    f8 += f2;
                                } else {
                                    i3 = i7 + 1;
                                    i4 = i7 + 2;
                                    i5 = i7 + 3;
                                    path.rQuadTo(fArr2[i7], fArr2[i3], fArr2[i4], fArr2[i5]);
                                }
                                f = fArr2[i7];
                            }
                            f9 = f + f7;
                            f10 = fArr2[i3] + f8;
                            f7 += fArr2[i4];
                            f2 = fArr2[i5];
                            f8 += f2;
                        } else {
                            int i19 = i7 + 5;
                            int i20 = i7 + 6;
                            drawArc(path, f7, f8, fArr2[i19] + f7, fArr2[i20] + f8, fArr2[i7], fArr2[i7 + 1], fArr2[i7 + 2], AnonymousClass000.A1S((fArr2[i7 + 3] > 0.0f ? 1 : (fArr2[i7 + 3] == 0.0f ? 0 : -1))), AnonymousClass000.A1S((fArr2[i7 + 4] > 0.0f ? 1 : (fArr2[i7 + 4] == 0.0f ? 0 : -1))));
                            f7 += fArr2[i19];
                            f8 += fArr2[i20];
                        }
                        f8 = fArr2[i2];
                    } else {
                        path.lineTo(fArr2[i7], f8);
                        f7 = fArr2[i7];
                    }
                    i7 += i;
                    c3 = c2;
                } else {
                    int i21 = i7 + 5;
                    int i22 = i7 + 6;
                    drawArc(path, f7, f8, fArr2[i21], fArr2[i22], fArr2[i7], fArr2[i7 + 1], fArr2[i7 + 2], AnonymousClass000.A1S((fArr2[i7 + 3] > 0.0f ? 1 : (fArr2[i7 + 3] == 0.0f ? 0 : -1))), AnonymousClass000.A1S((fArr2[i7 + 4] > 0.0f ? 1 : (fArr2[i7 + 4] == 0.0f ? 0 : -1))));
                    f7 = fArr2[i21];
                    f8 = fArr2[i22];
                }
                f10 = f8;
                f9 = f7;
                i7 += i;
                c3 = c2;
            }
            fArr[0] = f7;
            fArr[1] = f8;
            fArr[2] = f9;
            fArr[3] = f10;
            fArr[4] = f11;
            fArr[5] = f12;
        }

        public static void arcToBezier(Path path, double d, double d2, double d3, double d4, double d5, double d6, double d7, double d8, double d9) {
            double d10 = d6;
            double d11 = d5;
            int ceil = (int) Math.ceil(Math.abs((d9 * 4.0d) / 3.141592653589793d));
            double cos = Math.cos(d7);
            double sin = Math.sin(d7);
            double cos2 = Math.cos(d8);
            double sin2 = Math.sin(d8);
            double d12 = -d3;
            double d13 = d12 * cos;
            double d14 = d4 * sin;
            double d15 = (d13 * sin2) - (d14 * cos2);
            double d16 = d12 * sin;
            double d17 = d4 * cos;
            double d18 = (sin2 * d16) + (cos2 * d17);
            double d19 = d9 / ceil;
            int i = 0;
            while (i < ceil) {
                double d20 = d8 + d19;
                double sin3 = Math.sin(d20);
                double cos3 = Math.cos(d20);
                double d21 = (d + ((d3 * cos) * cos3)) - (d14 * sin3);
                double d22 = d2 + (d3 * sin * cos3) + (d17 * sin3);
                double d23 = (d13 * sin3) - (d14 * cos3);
                double d24 = (sin3 * d16) + (cos3 * d17);
                double d25 = d20 - d8;
                double tan = Math.tan(d25 / 2.0d);
                double sin4 = (Math.sin(d25) * (Math.sqrt(((tan * 3.0d) * tan) + 4.0d) - 1.0d)) / 3.0d;
                path.rLineTo(0.0f, 0.0f);
                path.cubicTo((float) (d11 + (d15 * sin4)), (float) (d10 + (d18 * sin4)), (float) (d21 - (sin4 * d23)), (float) (d22 - (sin4 * d24)), (float) d21, (float) d22);
                i++;
                d10 = d22;
                d8 = d20;
                d18 = d24;
                d15 = d23;
                d11 = d21;
            }
        }

        public static void drawArc(Path path, float f, float f2, float f3, float f4, float f5, float f6, float f7, boolean z, boolean z2) {
            double d;
            double d2;
            double radians = Math.toRadians(f7);
            double cos = Math.cos(radians);
            double sin = Math.sin(radians);
            double d3 = f;
            double d4 = f2;
            double d5 = f5;
            double d6 = ((d3 * cos) + (d4 * sin)) / d5;
            double d7 = f6;
            double d8 = (((-f) * sin) + (d4 * cos)) / d7;
            double d9 = f4;
            double d10 = ((f3 * cos) + (d9 * sin)) / d5;
            double d11 = (((-f3) * sin) + (d9 * cos)) / d7;
            double d12 = d6 - d10;
            double d13 = d8 - d11;
            double d14 = (d6 + d10) / 2.0d;
            double d15 = (d8 + d11) / 2.0d;
            double d16 = (d12 * d12) + (d13 * d13);
            if (d16 == 0.0d) {
                Log.w(PathParser.LOGTAG, " Points are coincident");
                return;
            }
            double d17 = (1.0d / d16) - 0.25d;
            if (d17 < 0.0d) {
                StringBuilder A0o = AnonymousClass000.A0o("Points are too far apart ");
                A0o.append(d16);
                Log.w(PathParser.LOGTAG, A0o.toString());
                float sqrt = (float) (Math.sqrt(d16) / 1.99999d);
                drawArc(path, f, f2, f3, f4, f5 * sqrt, f6 * sqrt, f7, z, z2);
                return;
            }
            double sqrt2 = Math.sqrt(d17);
            double d18 = d12 * sqrt2;
            double d19 = sqrt2 * d13;
            if (z == z2) {
                d = d14 - d19;
                d2 = d15 + d18;
            } else {
                d = d14 + d19;
                d2 = d15 - d18;
            }
            double atan2 = Math.atan2(d8 - d2, d6 - d);
            double atan22 = Math.atan2(d11 - d2, d10 - d) - atan2;
            if (z2 != AnonymousClass001.A1T((atan22 > 0.0d ? 1 : (atan22 == 0.0d ? 0 : -1)))) {
                atan22 = atan22 > 0.0d ? atan22 - 6.283185307179586d : atan22 + 6.283185307179586d;
            }
            double d20 = d * d5;
            double d21 = d2 * d7;
            arcToBezier(path, (d20 * cos) - (d21 * sin), (d20 * sin) + (d21 * cos), d5, d7, d3, d4, radians, atan2, atan22);
        }

        public PathDataNode(PathDataNode pathDataNode) {
            this.mType = pathDataNode.mType;
            float[] fArr = pathDataNode.mParams;
            this.mParams = PathParser.copyOfRange(fArr, 0, fArr.length);
        }
    }

    public static boolean canMorph(PathDataNode[] pathDataNodeArr, PathDataNode[] pathDataNodeArr2) {
        int length;
        if (pathDataNodeArr == null || pathDataNodeArr2 == null || (length = pathDataNodeArr.length) != pathDataNodeArr2.length) {
            return false;
        }
        for (int i = 0; i < length; i++) {
            if (pathDataNodeArr[i].mType != pathDataNodeArr2[i].mType || pathDataNodeArr[i].mParams.length != pathDataNodeArr2[i].mParams.length) {
                return false;
            }
        }
        return true;
    }

    /* JADX WARN: Can't fix incorrect switch cases order, some code will duplicate */
    /* JADX WARN: Failed to find 'out' block for switch in B:10:0x001d. Please report as an issue. */
    public static void extract(String str, int i, ExtractFloatResult extractFloatResult) {
        char charAt;
        extractFloatResult.mEndWithNegOrDot = false;
        int i2 = i;
        boolean z = false;
        boolean z2 = false;
        while (i2 < str.length() && (charAt = str.charAt(i2)) != ' ') {
            if (charAt != 'E' && charAt != 'e') {
                switch (charAt) {
                    case ',':
                        break;
                    case MotionEventCompat.AXIS_GENERIC_14 /* 45 */:
                        if (i2 != i && !z) {
                            extractFloatResult.mEndWithNegOrDot = true;
                            break;
                        }
                        z = false;
                        break;
                    case '.':
                        if (!z2) {
                            z = false;
                            z2 = true;
                            break;
                        } else {
                            extractFloatResult.mEndWithNegOrDot = true;
                            break;
                        }
                    default:
                        z = false;
                        break;
                }
            } else {
                z = true;
            }
            i2++;
        }
        extractFloatResult.mEndPosition = i2;
    }

    public static float[] getFloats(String str) {
        if (str.charAt(0) == 'z' || str.charAt(0) == 'Z') {
            return new float[0];
        }
        try {
            int length = str.length();
            float[] fArr = new float[length];
            ExtractFloatResult extractFloatResult = new ExtractFloatResult();
            int i = 1;
            int i2 = 0;
            while (i < length) {
                extract(str, i, extractFloatResult);
                int i3 = extractFloatResult.mEndPosition;
                if (i < i3) {
                    fArr[i2] = Float.parseFloat(str.substring(i, i3));
                    i2++;
                }
                i = i3 + 1;
                if (extractFloatResult.mEndWithNegOrDot) {
                    i = i3;
                }
            }
            return copyOfRange(fArr, 0, i2);
        } catch (NumberFormatException e) {
            throw AnonymousClass002.A0o(C00170Hu.A0B("error in parsing \"", str, "\""), e);
        }
    }

    public static void updateNodes(PathDataNode[] pathDataNodeArr, PathDataNode[] pathDataNodeArr2) {
        for (int i = 0; i < pathDataNodeArr2.length; i++) {
            pathDataNodeArr[i].mType = pathDataNodeArr2[i].mType;
            for (int i2 = 0; i2 < pathDataNodeArr2[i].mParams.length; i2++) {
                pathDataNodeArr[i].mParams[i2] = pathDataNodeArr2[i].mParams[i2];
            }
        }
    }

    public static void addNode(ArrayList arrayList, char c, float[] fArr) {
        arrayList.add(new PathDataNode(c, fArr));
    }

    public static float[] copyOfRange(float[] fArr, int i, int i2) {
        if (i > i2) {
            throw AnonymousClass003.A0N();
        }
        int length = fArr.length;
        if (i < 0 || i > length) {
            throw new ArrayIndexOutOfBoundsException();
        }
        int i3 = i2 - i;
        float[] fArr2 = new float[i3];
        System.arraycopy(fArr, i, fArr2, 0, AnonymousClass003.A05(length, i, i3));
        return fArr2;
    }

    public static PathDataNode[] createNodesFromPathData(String str) {
        int length;
        if (str == null) {
            return null;
        }
        ArrayList A0v = AnonymousClass000.A0v();
        int i = 1;
        int i2 = 0;
        while (true) {
            length = str.length();
            if (i >= length) {
                break;
            }
            int nextStart = nextStart(str, i);
            String trim = str.substring(i2, nextStart).trim();
            if (trim.length() > 0) {
                addNode(A0v, trim.charAt(0), getFloats(trim));
            }
            i = nextStart + 1;
            i2 = nextStart;
        }
        if (i - i2 == 1 && i2 < length) {
            addNode(A0v, str.charAt(i2), new float[0]);
        }
        return (PathDataNode[]) A0v.toArray(new PathDataNode[A0v.size()]);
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
            throw AnonymousClass002.A0o(AnonymousClass000.A0k(str, AnonymousClass000.A0n("Error in parsing ")), e);
        }
    }

    public static PathDataNode[] deepCopyNodes(PathDataNode[] pathDataNodeArr) {
        if (pathDataNodeArr == null) {
            return null;
        }
        int length = pathDataNodeArr.length;
        PathDataNode[] pathDataNodeArr2 = new PathDataNode[length];
        for (int i = 0; i < length; i++) {
            pathDataNodeArr2[i] = new PathDataNode(pathDataNodeArr[i]);
        }
        return pathDataNodeArr2;
    }

    public static boolean interpolatePathDataNodes(PathDataNode[] pathDataNodeArr, PathDataNode[] pathDataNodeArr2, PathDataNode[] pathDataNodeArr3, float f) {
        String str;
        if (pathDataNodeArr == null || pathDataNodeArr2 == null || pathDataNodeArr3 == null) {
            str = "The nodes to be interpolated and resulting nodes cannot be null";
        } else {
            int length = pathDataNodeArr.length;
            int length2 = pathDataNodeArr2.length;
            if (length == length2 && length2 == pathDataNodeArr3.length) {
                if (!canMorph(pathDataNodeArr2, pathDataNodeArr3)) {
                    return false;
                }
                for (int i = 0; i < length; i++) {
                    pathDataNodeArr[i].interpolatePathDataNode(pathDataNodeArr2[i], pathDataNodeArr3[i], f);
                }
                return true;
            }
            str = "The nodes to be interpolated and resulting nodes must have the same length";
        }
        throw AnonymousClass000.A0X(str);
    }

    public static int nextStart(String str, int i) {
        while (i < str.length()) {
            char charAt = str.charAt(i);
            if (((charAt - 'A') * (charAt - 'Z') <= 0 || (charAt - 'a') * (charAt - 'z') <= 0) && charAt != 'e' && charAt != 'E') {
                break;
            }
            i++;
        }
        return i;
    }
}
