package X;

import android.content.Context;
import android.content.res.TypedArray;
import android.graphics.drawable.ColorDrawable;
import android.util.AttributeSet;
import android.util.Log;
import android.util.SparseIntArray;
import android.util.TypedValue;
import android.view.View;
import androidx.constraintlayout.widget.Barrier;
import androidx.constraintlayout.widget.ConstraintLayout;
import com.facebook.react.uimanager.BaseViewManager;
import com.oculus.common.ocui.R;
import com.oculus.fitnesstracker.database.FitnessUserContract;
import com.oculus.library.utils.app.ImagesBuilder;
import com.oculus.react.scrollview.ScrollPerfLogger;
import com.oculus.vrshell.panels.AndroidPanelApp;
import java.lang.reflect.InvocationTargetException;
import java.util.Arrays;
import java.util.HashMap;
import java.util.Iterator;

/* renamed from: X.195, reason: invalid class name */
/* loaded from: classes2.dex */
public final class AnonymousClass195 {
    public static final int[] A04 = {0, 4, 8};
    public static SparseIntArray A02 = new SparseIntArray();
    public static SparseIntArray A03 = new SparseIntArray();
    public HashMap A01 = AnonymousClass000.A0j();
    public HashMap A00 = AnonymousClass000.A0j();

    static {
        A02(A02(A02(A02(A02(A02(A02(A02(A02(A02(A02(A02(A02(A02(A02(A02(A02(A02(A02(A02(A02(A02(A02(A02(A02(A02(A02(A02(A02(A02(A02(A02(A02(A02(A02(A02(A02(A02(A02(A02(A02(A02(A02(A02(A02(A02(A02(A02(A02(A02(A02(A02(A02(A02(A02(A02(A02(A02(A02(A02(A02(A02(A02(A02(A02(A02(A02(A02(A02(A02(A02(A02(A02(A02(A02(A02(A02(A02(A01(A01(A01(A01(A01(A01(A01(A01(A01(A01(A01(A01(A01(A01(A01(A01(A01(A01(A01(A01(A01(A01(A01(A01(A01(A01(A01(A01(A01(A01(A01(A01(A01(A01(A01(A01(A01(A01(A01(A01(A01(A01(A01(A01(A01(A01(A01(A01(A01(A01(A01(A01(A01(A01(A01(A01(A01(A01(A01(A01(A01(A01(A01(A01(A01(A01(A01(A01(A01(A01(A01(A01(A01(A01(A01(A01(A01(A01(A01(A01(A01(A01(A01(A01(A01(A01(A01(A01(A01(A01(A01(A01(A01(A01(A01(A01(A02, 82, 25), 83, 26), 85, 29), 86, 30), 92, 36), 91, 35), 63, 4), 62, 3), 58, 1), 60, 91), 59, 92), 101, 6), 102, 7), 70, 17), 71, 18), 72, 19), 54, 99), 0, 27), 87, 32), 88, 33), 69, 10), 68, 9), 106, 13), 109, 16), 107, 14), 104, 11), 108, 15), 105, 12), 95, 40), 80, 39), 79, 41), 94, 42), 78, 20), 93, 37), 67, 5), 81, 87), 90, 87), 84, 87), 61, 87), 57, 87), 5, 24), 7, 28), 23, 31), 24, 8), 6, 34), 8, 2), 3, 23), 4, 21), 96, 95), 73, 96), 2, 22), 13, 43), 26, 44), 21, 45), 22, 46), 20, 60), 18, 47), 19, 48), 14, 49), 15, 50), 16, 51), 17, 52), 25, 53), 97, 54), 74, 55), 98, 56), 75, 57), 99, 58), 76, 59), 64, 61), 66, 62), 65, 63), 28, 64), 121, 65), 35, 66), 122, 67), 113, 79), 1, 38), 112, 68), 100, 69), 77, 70), 111, 97), 32, 71), 30, 72), 31, 73), 33, 74), 29, 75), 114, 76), 89, 77), 123, 78), 56, 80), 55, 81), 116, 82), ImagesBuilder.IMAGE_LANDSCAPE_HEIGHT, 83), 119, 84), 118, 85), 117, 86), 85, 6), 85, 7), 0, 27), 89, 13), 92, 16), 90, 14), 87, 11), 91, 15), 88, 12), 78, 40), 71, 39), 70, 41), 77, 42), 69, 20), 76, 37), 60, 5), 72, 87), 75, 87), 73, 87), 57, 87), 56, 87), 5, 24), 7, 28), 23, 31), 24, 8), 6, 34), 8, 2), 3, 23), 4, 21), 79, 95), 64, 96), 2, 22), 13, 43), 26, 44), 21, 45), 22, 46), 20, 60), 18, 47), 19, 48), 14, 49), 15, 50), 16, 51), 17, 52), 25, 53), 80, 54), 65, 55), 81, 56), 66, 57), 82, 58), 67, 59), 59, 62), 58, 63), 28, 64), 105, 65), 34, 66), 106, 67), 96, 79), 1, 38), 97, 98), 95, 68), 83, 69), 68, 70), 32, 71), 30, 72), 31, 73), 33, 74), 29, 75), 98, 76), 74, 77), 107, 78), 55, 80), 54, 81), 100, 82), 104, 83), 103, 84), 102, 85), 101, 86).append(94, 97);
    }

    public static AnonymousClass197 A03(Context context, AttributeSet attrs, boolean override) {
        StringBuilder A0e;
        String str;
        int i;
        int i2;
        String str2;
        int integer;
        int i3;
        boolean z;
        int i4;
        int i5;
        int i6;
        String str3;
        float f;
        int resourceId;
        int i7;
        float f2;
        AnonymousClass197 anonymousClass197 = new AnonymousClass197();
        TypedArray obtainStyledAttributes = context.obtainStyledAttributes(attrs, override ? C11510sx.A03 : C11510sx.A00);
        if (override) {
            int indexCount = obtainStyledAttributes.getIndexCount();
            C19F c19f = new C19F();
            anonymousClass197.A01 = c19f;
            C19E c19e = anonymousClass197.A04;
            c19e.A0C = false;
            C19A c19a = anonymousClass197.A03;
            c19a.A12 = false;
            C19K c19k = anonymousClass197.A05;
            c19k.A04 = false;
            C19D c19d = anonymousClass197.A06;
            c19d.A0D = false;
            for (int i8 = 0; i8 < indexCount; i8++) {
                int index = obtainStyledAttributes.getIndex(i8);
                float f3 = 1.0f;
                int i9 = -1;
                switch (A03.get(index)) {
                    case 2:
                        i = 2;
                        i2 = c19a.A0C;
                        integer = obtainStyledAttributes.getDimensionPixelSize(index, i2);
                        c19f.A01(i, integer);
                        break;
                    case 3:
                    case 4:
                    case 9:
                    case 10:
                    case 25:
                    case 26:
                    case 29:
                    case 30:
                    case 32:
                    case 33:
                    case 35:
                    case 36:
                    case 61:
                    case 88:
                    case 89:
                    case ScrollPerfLogger.FPS /* 90 */:
                    case 91:
                    case 92:
                    default:
                        str2 = "Unknown attribute 0x";
                        StringBuilder A0h = AnonymousClass000.A0h(str2);
                        AnonymousClass000.A15(A0h, index);
                        A0h.append("   ");
                        Log.w("ConstraintSet", C06910gm.A0p(A0h, A02.get(index)));
                        break;
                    case 5:
                        i6 = 5;
                        str3 = obtainStyledAttributes.getString(index);
                        c19f.A02(i6, str3);
                        break;
                    case 6:
                        i = 6;
                        integer = obtainStyledAttributes.getDimensionPixelOffset(index, c19a.A0H);
                        c19f.A01(i, integer);
                        break;
                    case 7:
                        i = 7;
                        integer = obtainStyledAttributes.getDimensionPixelOffset(index, c19a.A0I);
                        c19f.A01(i, integer);
                        break;
                    case 8:
                        i = 8;
                        i2 = c19a.A0J;
                        integer = obtainStyledAttributes.getDimensionPixelSize(index, i2);
                        c19f.A01(i, integer);
                        break;
                    case 11:
                        i = 11;
                        i2 = c19a.A0N;
                        integer = obtainStyledAttributes.getDimensionPixelSize(index, i2);
                        c19f.A01(i, integer);
                        break;
                    case 12:
                        i = 12;
                        i2 = c19a.A0O;
                        integer = obtainStyledAttributes.getDimensionPixelSize(index, i2);
                        c19f.A01(i, integer);
                        break;
                    case 13:
                        i = 13;
                        i2 = c19a.A0P;
                        integer = obtainStyledAttributes.getDimensionPixelSize(index, i2);
                        c19f.A01(i, integer);
                        break;
                    case 14:
                        i = 14;
                        i2 = c19a.A0Q;
                        integer = obtainStyledAttributes.getDimensionPixelSize(index, i2);
                        c19f.A01(i, integer);
                        break;
                    case 15:
                        i = 15;
                        i2 = c19a.A0R;
                        integer = obtainStyledAttributes.getDimensionPixelSize(index, i2);
                        c19f.A01(i, integer);
                        break;
                    case 16:
                        i = 16;
                        i2 = c19a.A0S;
                        integer = obtainStyledAttributes.getDimensionPixelSize(index, i2);
                        c19f.A01(i, integer);
                        break;
                    case 17:
                        c19f.A01(17, obtainStyledAttributes.getDimensionPixelOffset(index, c19a.A0T));
                        break;
                    case 18:
                        i = 18;
                        integer = obtainStyledAttributes.getDimensionPixelOffset(index, c19a.A0U);
                        c19f.A01(i, integer);
                        break;
                    case 19:
                        i4 = 19;
                        f3 = c19a.A01;
                        f2 = obtainStyledAttributes.getFloat(index, f3);
                        c19f.A00(i4, f2);
                        break;
                    case 20:
                        i4 = 20;
                        f3 = c19a.A03;
                        f2 = obtainStyledAttributes.getFloat(index, f3);
                        c19f.A00(i4, f2);
                        break;
                    case 21:
                        c19f.A01(21, obtainStyledAttributes.getLayoutDimension(index, c19a.A0e));
                        break;
                    case 22:
                        i7 = 22;
                        i9 = A04[obtainStyledAttributes.getInt(index, c19k.A03)];
                        c19f.A01(i7, i9);
                        break;
                    case 23:
                        i = 23;
                        integer = obtainStyledAttributes.getLayoutDimension(index, c19a.A0g);
                        c19f.A01(i, integer);
                        break;
                    case 24:
                        i = 24;
                        i2 = c19a.A0Z;
                        integer = obtainStyledAttributes.getDimensionPixelSize(index, i2);
                        c19f.A01(i, integer);
                        break;
                    case 27:
                        i = 27;
                        i5 = c19a.A0i;
                        integer = obtainStyledAttributes.getInt(index, i5);
                        c19f.A01(i, integer);
                        break;
                    case 28:
                        i = 28;
                        i2 = c19a.A0j;
                        integer = obtainStyledAttributes.getDimensionPixelSize(index, i2);
                        c19f.A01(i, integer);
                        break;
                    case 31:
                        i = 31;
                        i2 = c19a.A0m;
                        integer = obtainStyledAttributes.getDimensionPixelSize(index, i2);
                        c19f.A01(i, integer);
                        break;
                    case 34:
                        i = 34;
                        i2 = c19a.A0p;
                        integer = obtainStyledAttributes.getDimensionPixelSize(index, i2);
                        c19f.A01(i, integer);
                        break;
                    case 37:
                        i4 = 37;
                        f3 = c19a.A05;
                        f2 = obtainStyledAttributes.getFloat(index, f3);
                        c19f.A00(i4, f2);
                        break;
                    case 38:
                        resourceId = obtainStyledAttributes.getResourceId(index, anonymousClass197.A00);
                        anonymousClass197.A00 = resourceId;
                        i7 = 38;
                        c19f.A01(i7, resourceId);
                        break;
                    case 39:
                        i4 = 39;
                        f3 = c19a.A04;
                        f2 = obtainStyledAttributes.getFloat(index, f3);
                        c19f.A00(i4, f2);
                        break;
                    case 40:
                        i4 = 40;
                        f3 = c19a.A06;
                        f2 = obtainStyledAttributes.getFloat(index, f3);
                        c19f.A00(i4, f2);
                        break;
                    case 41:
                        i = 41;
                        i5 = c19a.A0Y;
                        integer = obtainStyledAttributes.getInt(index, i5);
                        c19f.A01(i, integer);
                        break;
                    case 42:
                        i = 42;
                        i5 = c19a.A0s;
                        integer = obtainStyledAttributes.getInt(index, i5);
                        c19f.A01(i, integer);
                        break;
                    case 43:
                        i4 = 43;
                        f3 = c19k.A00;
                        f2 = obtainStyledAttributes.getFloat(index, f3);
                        c19f.A00(i4, f2);
                        break;
                    case 44:
                        i4 = 44;
                        c19f.A03(44, true);
                        f = c19d.A00;
                        f2 = obtainStyledAttributes.getDimension(index, f);
                        c19f.A00(i4, f2);
                        break;
                    case 45:
                        i4 = 45;
                        f3 = c19d.A02;
                        f2 = obtainStyledAttributes.getFloat(index, f3);
                        c19f.A00(i4, f2);
                        break;
                    case 46:
                        i4 = 46;
                        f3 = c19d.A03;
                        f2 = obtainStyledAttributes.getFloat(index, f3);
                        c19f.A00(i4, f2);
                        break;
                    case 47:
                        i4 = 47;
                        f3 = c19d.A04;
                        f2 = obtainStyledAttributes.getFloat(index, f3);
                        c19f.A00(i4, f2);
                        break;
                    case 48:
                        i4 = 48;
                        f3 = c19d.A05;
                        f2 = obtainStyledAttributes.getFloat(index, f3);
                        c19f.A00(i4, f2);
                        break;
                    case 49:
                        i4 = 49;
                        f = c19d.A06;
                        f2 = obtainStyledAttributes.getDimension(index, f);
                        c19f.A00(i4, f2);
                        break;
                    case 50:
                        i4 = 50;
                        f = c19d.A07;
                        f2 = obtainStyledAttributes.getDimension(index, f);
                        c19f.A00(i4, f2);
                        break;
                    case 51:
                        i4 = 51;
                        f = c19d.A08;
                        f2 = obtainStyledAttributes.getDimension(index, f);
                        c19f.A00(i4, f2);
                        break;
                    case 52:
                        i4 = 52;
                        f = c19d.A09;
                        f2 = obtainStyledAttributes.getDimension(index, f);
                        c19f.A00(i4, f2);
                        break;
                    case 53:
                        i4 = 53;
                        f = c19d.A0A;
                        f2 = obtainStyledAttributes.getDimension(index, f);
                        c19f.A00(i4, f2);
                        break;
                    case 54:
                        i = 54;
                        i5 = c19a.A0t;
                        integer = obtainStyledAttributes.getInt(index, i5);
                        c19f.A01(i, integer);
                        break;
                    case 55:
                        i = 55;
                        i5 = c19a.A0V;
                        integer = obtainStyledAttributes.getInt(index, i5);
                        c19f.A01(i, integer);
                        break;
                    case 56:
                        i = 56;
                        i2 = c19a.A0u;
                        integer = obtainStyledAttributes.getDimensionPixelSize(index, i2);
                        c19f.A01(i, integer);
                        break;
                    case 57:
                        i = 57;
                        i2 = c19a.A0W;
                        integer = obtainStyledAttributes.getDimensionPixelSize(index, i2);
                        c19f.A01(i, integer);
                        break;
                    case 58:
                        i = 58;
                        i2 = c19a.A0v;
                        integer = obtainStyledAttributes.getDimensionPixelSize(index, i2);
                        c19f.A01(i, integer);
                        break;
                    case 59:
                        i = 59;
                        i2 = c19a.A0X;
                        integer = obtainStyledAttributes.getDimensionPixelSize(index, i2);
                        c19f.A01(i, integer);
                        break;
                    case 60:
                        i4 = 60;
                        f3 = c19d.A01;
                        f2 = obtainStyledAttributes.getFloat(index, f3);
                        c19f.A00(i4, f2);
                        break;
                    case R.styleable.ColorTheme_ocSteppedProgressBarBackgroundOnMedia /* 62 */:
                        i = 62;
                        i2 = c19a.A0G;
                        integer = obtainStyledAttributes.getDimensionPixelSize(index, i2);
                        c19f.A01(i, integer);
                        break;
                    case 63:
                        i4 = 63;
                        f3 = c19a.A00;
                        f2 = obtainStyledAttributes.getFloat(index, f3);
                        c19f.A00(i4, f2);
                        break;
                    case 64:
                        i = 64;
                        integer = A00(obtainStyledAttributes, index, c19e.A04);
                        c19f.A01(i, integer);
                        break;
                    case 65:
                        i6 = 65;
                        if (obtainStyledAttributes.peekValue(index).type != 3) {
                            str3 = C19O.A00[obtainStyledAttributes.getInteger(index, 0)];
                            c19f.A02(i6, str3);
                            break;
                        }
                        str3 = obtainStyledAttributes.getString(index);
                        c19f.A02(i6, str3);
                    case R.styleable.ColorTheme_ocTabActiveBadge /* 66 */:
                        i = 66;
                        integer = obtainStyledAttributes.getInt(index, 0);
                        c19f.A01(i, integer);
                        break;
                    case R.styleable.ColorTheme_ocTabSecondarySelector /* 67 */:
                        i4 = 67;
                        f3 = c19e.A01;
                        f2 = obtainStyledAttributes.getFloat(index, f3);
                        c19f.A00(i4, f2);
                        break;
                    case R.styleable.ColorTheme_ocTextInputBackground /* 68 */:
                        i4 = 68;
                        f3 = c19k.A01;
                        f2 = obtainStyledAttributes.getFloat(index, f3);
                        c19f.A00(i4, f2);
                        break;
                    case R.styleable.ColorTheme_ocTextInputNegativeOutline /* 69 */:
                        i4 = 69;
                        f2 = obtainStyledAttributes.getFloat(index, f3);
                        c19f.A00(i4, f2);
                        break;
                    case R.styleable.ColorTheme_ocTextInputPositiveOutline /* 70 */:
                        i4 = 70;
                        f2 = obtainStyledAttributes.getFloat(index, f3);
                        c19f.A00(i4, f2);
                        break;
                    case R.styleable.ColorTheme_ocTextInputSelectedOutline /* 71 */:
                        Log.e("ConstraintSet", "CURRENTLY UNSUPPORTED");
                        break;
                    case R.styleable.ColorTheme_ocTextSelectionBackground /* 72 */:
                        i = 72;
                        i5 = c19a.A0c;
                        integer = obtainStyledAttributes.getInt(index, i5);
                        c19f.A01(i, integer);
                        break;
                    case R.styleable.ColorTheme_ocToastBackground /* 73 */:
                        i = 73;
                        i2 = c19a.A0d;
                        integer = obtainStyledAttributes.getDimensionPixelSize(index, i2);
                        c19f.A01(i, integer);
                        break;
                    case R.styleable.ColorTheme_ocTooltipBackground /* 74 */:
                        i6 = 74;
                        str3 = obtainStyledAttributes.getString(index);
                        c19f.A02(i6, str3);
                        break;
                    case R.styleable.ColorTheme_ocWarning /* 75 */:
                        i3 = 75;
                        z = c19a.A13;
                        c19f.A03(i3, obtainStyledAttributes.getBoolean(index, z));
                        break;
                    case R.styleable.ColorTheme_ocWarningBackground /* 76 */:
                        i = 76;
                        i5 = c19e.A06;
                        integer = obtainStyledAttributes.getInt(index, i5);
                        c19f.A01(i, integer);
                        break;
                    case 77:
                        i6 = 77;
                        str3 = obtainStyledAttributes.getString(index);
                        c19f.A02(i6, str3);
                        break;
                    case 78:
                        i = 78;
                        i5 = c19k.A02;
                        integer = obtainStyledAttributes.getInt(index, i5);
                        c19f.A01(i, integer);
                        break;
                    case 79:
                        i4 = 79;
                        f3 = c19e.A00;
                        f2 = obtainStyledAttributes.getFloat(index, f3);
                        c19f.A00(i4, f2);
                        break;
                    case 80:
                        i3 = 80;
                        z = c19a.A10;
                        c19f.A03(i3, obtainStyledAttributes.getBoolean(index, z));
                        break;
                    case 81:
                        i3 = 81;
                        z = c19a.A0z;
                        c19f.A03(i3, obtainStyledAttributes.getBoolean(index, z));
                        break;
                    case 82:
                        i = 82;
                        integer = obtainStyledAttributes.getInteger(index, c19e.A03);
                        c19f.A01(i, integer);
                        break;
                    case 83:
                        i = 83;
                        integer = A00(obtainStyledAttributes, index, c19d.A0B);
                        c19f.A01(i, integer);
                        break;
                    case 84:
                        i = 84;
                        integer = obtainStyledAttributes.getInteger(index, c19e.A09);
                        c19f.A01(i, integer);
                        break;
                    case 85:
                        i4 = 85;
                        f3 = c19e.A02;
                        f2 = obtainStyledAttributes.getFloat(index, f3);
                        c19f.A00(i4, f2);
                        break;
                    case 86:
                        TypedValue peekValue = obtainStyledAttributes.peekValue(index);
                        resourceId = -2;
                        i7 = 88;
                        if (peekValue.type == 1) {
                            int resourceId2 = obtainStyledAttributes.getResourceId(index, -1);
                            c19e.A08 = resourceId2;
                            c19f.A01(89, resourceId2);
                            if (c19e.A08 == -1) {
                                break;
                            }
                        } else {
                            if (peekValue.type == 3) {
                                String string = obtainStyledAttributes.getString(index);
                                c19e.A0A = string;
                                c19f.A02(90, string);
                                if (c19e.A0A.indexOf("/") > 0) {
                                    int resourceId3 = obtainStyledAttributes.getResourceId(index, -1);
                                    c19e.A08 = resourceId3;
                                    c19f.A01(89, resourceId3);
                                }
                            } else {
                                i9 = obtainStyledAttributes.getInteger(index, c19e.A08);
                            }
                            c19f.A01(i7, i9);
                            break;
                        }
                        c19f.A01(i7, resourceId);
                        break;
                    case 87:
                        str2 = "unused attribute 0x";
                        StringBuilder A0h2 = AnonymousClass000.A0h(str2);
                        AnonymousClass000.A15(A0h2, index);
                        A0h2.append("   ");
                        Log.w("ConstraintSet", C06910gm.A0p(A0h2, A02.get(index)));
                        break;
                    case 93:
                        i = 93;
                        i2 = c19a.A08;
                        integer = obtainStyledAttributes.getDimensionPixelSize(index, i2);
                        c19f.A01(i, integer);
                        break;
                    case 94:
                        i = 94;
                        i2 = c19a.A0M;
                        integer = obtainStyledAttributes.getDimensionPixelSize(index, i2);
                        c19f.A01(i, integer);
                        break;
                    case 95:
                        A04(obtainStyledAttributes, c19f, index, 0);
                        break;
                    case 96:
                        A04(obtainStyledAttributes, c19f, index, 1);
                        break;
                    case 97:
                        i = 97;
                        i5 = c19a.A0h;
                        integer = obtainStyledAttributes.getInt(index, i5);
                        c19f.A01(i, integer);
                        break;
                    case 98:
                        if (obtainStyledAttributes.peekValue(index).type == 3) {
                            obtainStyledAttributes.getString(index);
                            break;
                        } else {
                            anonymousClass197.A00 = obtainStyledAttributes.getResourceId(index, anonymousClass197.A00);
                            break;
                        }
                    case 99:
                        i3 = 99;
                        z = c19a.A11;
                        c19f.A03(i3, obtainStyledAttributes.getBoolean(index, z));
                        break;
                }
            }
        } else {
            int indexCount2 = obtainStyledAttributes.getIndexCount();
            for (int i10 = 0; i10 < indexCount2; i10++) {
                int index2 = obtainStyledAttributes.getIndex(i10);
                if (index2 != 1 && 23 != index2 && 24 != index2) {
                    anonymousClass197.A04.A0C = true;
                    anonymousClass197.A03.A12 = true;
                    anonymousClass197.A05.A04 = true;
                    anonymousClass197.A06.A0D = true;
                }
                SparseIntArray sparseIntArray = A02;
                switch (sparseIntArray.get(index2)) {
                    case 1:
                        C19A c19a2 = anonymousClass197.A03;
                        c19a2.A09 = A00(obtainStyledAttributes, index2, c19a2.A09);
                        continue;
                    case 2:
                        C19A c19a3 = anonymousClass197.A03;
                        c19a3.A0C = obtainStyledAttributes.getDimensionPixelSize(index2, c19a3.A0C);
                        continue;
                    case 3:
                        C19A c19a4 = anonymousClass197.A03;
                        c19a4.A0D = A00(obtainStyledAttributes, index2, c19a4.A0D);
                        continue;
                    case 4:
                        C19A c19a5 = anonymousClass197.A03;
                        c19a5.A0E = A00(obtainStyledAttributes, index2, c19a5.A0E);
                        continue;
                    case 5:
                        anonymousClass197.A03.A0w = obtainStyledAttributes.getString(index2);
                        continue;
                    case 6:
                        C19A c19a6 = anonymousClass197.A03;
                        c19a6.A0H = obtainStyledAttributes.getDimensionPixelOffset(index2, c19a6.A0H);
                        continue;
                    case 7:
                        C19A c19a7 = anonymousClass197.A03;
                        c19a7.A0I = obtainStyledAttributes.getDimensionPixelOffset(index2, c19a7.A0I);
                        continue;
                    case 8:
                        C19A c19a8 = anonymousClass197.A03;
                        c19a8.A0J = obtainStyledAttributes.getDimensionPixelSize(index2, c19a8.A0J);
                        continue;
                    case 9:
                        C19A c19a9 = anonymousClass197.A03;
                        c19a9.A0K = A00(obtainStyledAttributes, index2, c19a9.A0K);
                        continue;
                    case 10:
                        C19A c19a10 = anonymousClass197.A03;
                        c19a10.A0L = A00(obtainStyledAttributes, index2, c19a10.A0L);
                        continue;
                    case 11:
                        C19A c19a11 = anonymousClass197.A03;
                        c19a11.A0N = obtainStyledAttributes.getDimensionPixelSize(index2, c19a11.A0N);
                        continue;
                    case 12:
                        C19A c19a12 = anonymousClass197.A03;
                        c19a12.A0O = obtainStyledAttributes.getDimensionPixelSize(index2, c19a12.A0O);
                        continue;
                    case 13:
                        C19A c19a13 = anonymousClass197.A03;
                        c19a13.A0P = obtainStyledAttributes.getDimensionPixelSize(index2, c19a13.A0P);
                        continue;
                    case 14:
                        C19A c19a14 = anonymousClass197.A03;
                        c19a14.A0Q = obtainStyledAttributes.getDimensionPixelSize(index2, c19a14.A0Q);
                        continue;
                    case 15:
                        C19A c19a15 = anonymousClass197.A03;
                        c19a15.A0R = obtainStyledAttributes.getDimensionPixelSize(index2, c19a15.A0R);
                        continue;
                    case 16:
                        C19A c19a16 = anonymousClass197.A03;
                        c19a16.A0S = obtainStyledAttributes.getDimensionPixelSize(index2, c19a16.A0S);
                        continue;
                    case 17:
                        C19A c19a17 = anonymousClass197.A03;
                        c19a17.A0T = obtainStyledAttributes.getDimensionPixelOffset(index2, c19a17.A0T);
                        continue;
                    case 18:
                        C19A c19a18 = anonymousClass197.A03;
                        c19a18.A0U = obtainStyledAttributes.getDimensionPixelOffset(index2, c19a18.A0U);
                        continue;
                    case 19:
                        C19A c19a19 = anonymousClass197.A03;
                        c19a19.A01 = obtainStyledAttributes.getFloat(index2, c19a19.A01);
                        continue;
                    case 20:
                        C19A c19a20 = anonymousClass197.A03;
                        c19a20.A03 = obtainStyledAttributes.getFloat(index2, c19a20.A03);
                        continue;
                    case 21:
                        C19A c19a21 = anonymousClass197.A03;
                        c19a21.A0e = obtainStyledAttributes.getLayoutDimension(index2, c19a21.A0e);
                        continue;
                    case 22:
                        C19K c19k2 = anonymousClass197.A05;
                        int i11 = obtainStyledAttributes.getInt(index2, c19k2.A03);
                        c19k2.A03 = i11;
                        c19k2.A03 = A04[i11];
                        continue;
                    case 23:
                        C19A c19a22 = anonymousClass197.A03;
                        c19a22.A0g = obtainStyledAttributes.getLayoutDimension(index2, c19a22.A0g);
                        continue;
                    case 24:
                        C19A c19a23 = anonymousClass197.A03;
                        c19a23.A0Z = obtainStyledAttributes.getDimensionPixelSize(index2, c19a23.A0Z);
                        continue;
                    case 25:
                        C19A c19a24 = anonymousClass197.A03;
                        c19a24.A0a = A00(obtainStyledAttributes, index2, c19a24.A0a);
                        continue;
                    case 26:
                        C19A c19a25 = anonymousClass197.A03;
                        c19a25.A0b = A00(obtainStyledAttributes, index2, c19a25.A0b);
                        continue;
                    case 27:
                        C19A c19a26 = anonymousClass197.A03;
                        c19a26.A0i = obtainStyledAttributes.getInt(index2, c19a26.A0i);
                        continue;
                    case 28:
                        C19A c19a27 = anonymousClass197.A03;
                        c19a27.A0j = obtainStyledAttributes.getDimensionPixelSize(index2, c19a27.A0j);
                        continue;
                    case 29:
                        C19A c19a28 = anonymousClass197.A03;
                        c19a28.A0k = A00(obtainStyledAttributes, index2, c19a28.A0k);
                        continue;
                    case 30:
                        C19A c19a29 = anonymousClass197.A03;
                        c19a29.A0l = A00(obtainStyledAttributes, index2, c19a29.A0l);
                        continue;
                    case 31:
                        C19A c19a30 = anonymousClass197.A03;
                        c19a30.A0m = obtainStyledAttributes.getDimensionPixelSize(index2, c19a30.A0m);
                        continue;
                    case 32:
                        C19A c19a31 = anonymousClass197.A03;
                        c19a31.A0n = A00(obtainStyledAttributes, index2, c19a31.A0n);
                        continue;
                    case 33:
                        C19A c19a32 = anonymousClass197.A03;
                        c19a32.A0o = A00(obtainStyledAttributes, index2, c19a32.A0o);
                        continue;
                    case 34:
                        C19A c19a33 = anonymousClass197.A03;
                        c19a33.A0p = obtainStyledAttributes.getDimensionPixelSize(index2, c19a33.A0p);
                        continue;
                    case 35:
                        C19A c19a34 = anonymousClass197.A03;
                        c19a34.A0q = A00(obtainStyledAttributes, index2, c19a34.A0q);
                        continue;
                    case 36:
                        C19A c19a35 = anonymousClass197.A03;
                        c19a35.A0r = A00(obtainStyledAttributes, index2, c19a35.A0r);
                        continue;
                    case 37:
                        C19A c19a36 = anonymousClass197.A03;
                        c19a36.A05 = obtainStyledAttributes.getFloat(index2, c19a36.A05);
                        continue;
                    case 38:
                        anonymousClass197.A00 = obtainStyledAttributes.getResourceId(index2, anonymousClass197.A00);
                        continue;
                    case 39:
                        C19A c19a37 = anonymousClass197.A03;
                        c19a37.A04 = obtainStyledAttributes.getFloat(index2, c19a37.A04);
                        continue;
                    case 40:
                        C19A c19a38 = anonymousClass197.A03;
                        c19a38.A06 = obtainStyledAttributes.getFloat(index2, c19a38.A06);
                        continue;
                    case 41:
                        C19A c19a39 = anonymousClass197.A03;
                        c19a39.A0Y = obtainStyledAttributes.getInt(index2, c19a39.A0Y);
                        continue;
                    case 42:
                        C19A c19a40 = anonymousClass197.A03;
                        c19a40.A0s = obtainStyledAttributes.getInt(index2, c19a40.A0s);
                        continue;
                    case 43:
                        C19K c19k3 = anonymousClass197.A05;
                        c19k3.A00 = obtainStyledAttributes.getFloat(index2, c19k3.A00);
                        continue;
                    case 44:
                        C19D c19d2 = anonymousClass197.A06;
                        c19d2.A0C = true;
                        c19d2.A00 = obtainStyledAttributes.getDimension(index2, c19d2.A00);
                        continue;
                    case 45:
                        C19D c19d3 = anonymousClass197.A06;
                        c19d3.A02 = obtainStyledAttributes.getFloat(index2, c19d3.A02);
                        continue;
                    case 46:
                        C19D c19d4 = anonymousClass197.A06;
                        c19d4.A03 = obtainStyledAttributes.getFloat(index2, c19d4.A03);
                        continue;
                    case 47:
                        C19D c19d5 = anonymousClass197.A06;
                        c19d5.A04 = obtainStyledAttributes.getFloat(index2, c19d5.A04);
                        continue;
                    case 48:
                        C19D c19d6 = anonymousClass197.A06;
                        c19d6.A05 = obtainStyledAttributes.getFloat(index2, c19d6.A05);
                        continue;
                    case 49:
                        C19D c19d7 = anonymousClass197.A06;
                        c19d7.A06 = obtainStyledAttributes.getDimension(index2, c19d7.A06);
                        continue;
                    case 50:
                        C19D c19d8 = anonymousClass197.A06;
                        c19d8.A07 = obtainStyledAttributes.getDimension(index2, c19d8.A07);
                        continue;
                    case 51:
                        C19D c19d9 = anonymousClass197.A06;
                        c19d9.A08 = obtainStyledAttributes.getDimension(index2, c19d9.A08);
                        continue;
                    case 52:
                        C19D c19d10 = anonymousClass197.A06;
                        c19d10.A09 = obtainStyledAttributes.getDimension(index2, c19d10.A09);
                        continue;
                    case 53:
                        C19D c19d11 = anonymousClass197.A06;
                        c19d11.A0A = obtainStyledAttributes.getDimension(index2, c19d11.A0A);
                        continue;
                    case 54:
                        C19A c19a41 = anonymousClass197.A03;
                        c19a41.A0t = obtainStyledAttributes.getInt(index2, c19a41.A0t);
                        continue;
                    case 55:
                        C19A c19a42 = anonymousClass197.A03;
                        c19a42.A0V = obtainStyledAttributes.getInt(index2, c19a42.A0V);
                        continue;
                    case 56:
                        C19A c19a43 = anonymousClass197.A03;
                        c19a43.A0u = obtainStyledAttributes.getDimensionPixelSize(index2, c19a43.A0u);
                        continue;
                    case 57:
                        C19A c19a44 = anonymousClass197.A03;
                        c19a44.A0W = obtainStyledAttributes.getDimensionPixelSize(index2, c19a44.A0W);
                        continue;
                    case 58:
                        C19A c19a45 = anonymousClass197.A03;
                        c19a45.A0v = obtainStyledAttributes.getDimensionPixelSize(index2, c19a45.A0v);
                        continue;
                    case 59:
                        C19A c19a46 = anonymousClass197.A03;
                        c19a46.A0X = obtainStyledAttributes.getDimensionPixelSize(index2, c19a46.A0X);
                        continue;
                    case 60:
                        C19D c19d12 = anonymousClass197.A06;
                        c19d12.A01 = obtainStyledAttributes.getFloat(index2, c19d12.A01);
                        continue;
                    case 61:
                        C19A c19a47 = anonymousClass197.A03;
                        c19a47.A0F = A00(obtainStyledAttributes, index2, c19a47.A0F);
                        continue;
                    case R.styleable.ColorTheme_ocSteppedProgressBarBackgroundOnMedia /* 62 */:
                        C19A c19a48 = anonymousClass197.A03;
                        c19a48.A0G = obtainStyledAttributes.getDimensionPixelSize(index2, c19a48.A0G);
                        continue;
                    case 63:
                        C19A c19a49 = anonymousClass197.A03;
                        c19a49.A00 = obtainStyledAttributes.getFloat(index2, c19a49.A00);
                        continue;
                    case 64:
                        C19E c19e2 = anonymousClass197.A04;
                        c19e2.A04 = A00(obtainStyledAttributes, index2, c19e2.A04);
                        continue;
                    case 65:
                        int i12 = obtainStyledAttributes.peekValue(index2).type;
                        anonymousClass197.A04.A0B = i12 == 3 ? obtainStyledAttributes.getString(index2) : C19O.A00[obtainStyledAttributes.getInteger(index2, 0)];
                        continue;
                    case R.styleable.ColorTheme_ocTabActiveBadge /* 66 */:
                        anonymousClass197.A04.A05 = obtainStyledAttributes.getInt(index2, 0);
                        continue;
                    case R.styleable.ColorTheme_ocTabSecondarySelector /* 67 */:
                        C19E c19e3 = anonymousClass197.A04;
                        c19e3.A01 = obtainStyledAttributes.getFloat(index2, c19e3.A01);
                        continue;
                    case R.styleable.ColorTheme_ocTextInputBackground /* 68 */:
                        C19K c19k4 = anonymousClass197.A05;
                        c19k4.A01 = obtainStyledAttributes.getFloat(index2, c19k4.A01);
                        continue;
                    case R.styleable.ColorTheme_ocTextInputNegativeOutline /* 69 */:
                        anonymousClass197.A03.A07 = obtainStyledAttributes.getFloat(index2, 1.0f);
                        continue;
                    case R.styleable.ColorTheme_ocTextInputPositiveOutline /* 70 */:
                        anonymousClass197.A03.A02 = obtainStyledAttributes.getFloat(index2, 1.0f);
                        continue;
                    case R.styleable.ColorTheme_ocTextInputSelectedOutline /* 71 */:
                        Log.e("ConstraintSet", "CURRENTLY UNSUPPORTED");
                        continue;
                    case R.styleable.ColorTheme_ocTextSelectionBackground /* 72 */:
                        C19A c19a50 = anonymousClass197.A03;
                        c19a50.A0c = obtainStyledAttributes.getInt(index2, c19a50.A0c);
                        continue;
                    case R.styleable.ColorTheme_ocToastBackground /* 73 */:
                        C19A c19a51 = anonymousClass197.A03;
                        c19a51.A0d = obtainStyledAttributes.getDimensionPixelSize(index2, c19a51.A0d);
                        continue;
                    case R.styleable.ColorTheme_ocTooltipBackground /* 74 */:
                        anonymousClass197.A03.A0y = obtainStyledAttributes.getString(index2);
                        continue;
                    case R.styleable.ColorTheme_ocWarning /* 75 */:
                        C19A c19a52 = anonymousClass197.A03;
                        c19a52.A13 = obtainStyledAttributes.getBoolean(index2, c19a52.A13);
                        continue;
                    case R.styleable.ColorTheme_ocWarningBackground /* 76 */:
                        C19E c19e4 = anonymousClass197.A04;
                        c19e4.A06 = obtainStyledAttributes.getInt(index2, c19e4.A06);
                        continue;
                    case 77:
                        anonymousClass197.A03.A0x = obtainStyledAttributes.getString(index2);
                        continue;
                    case 78:
                        C19K c19k5 = anonymousClass197.A05;
                        c19k5.A02 = obtainStyledAttributes.getInt(index2, c19k5.A02);
                        continue;
                    case 79:
                        C19E c19e5 = anonymousClass197.A04;
                        c19e5.A00 = obtainStyledAttributes.getFloat(index2, c19e5.A00);
                        continue;
                    case 80:
                        C19A c19a53 = anonymousClass197.A03;
                        c19a53.A10 = obtainStyledAttributes.getBoolean(index2, c19a53.A10);
                        continue;
                    case 81:
                        C19A c19a54 = anonymousClass197.A03;
                        c19a54.A0z = obtainStyledAttributes.getBoolean(index2, c19a54.A0z);
                        continue;
                    case 82:
                        C19E c19e6 = anonymousClass197.A04;
                        c19e6.A03 = obtainStyledAttributes.getInteger(index2, c19e6.A03);
                        continue;
                    case 83:
                        C19D c19d13 = anonymousClass197.A06;
                        c19d13.A0B = A00(obtainStyledAttributes, index2, c19d13.A0B);
                        continue;
                    case 84:
                        C19E c19e7 = anonymousClass197.A04;
                        c19e7.A09 = obtainStyledAttributes.getInteger(index2, c19e7.A09);
                        continue;
                    case 85:
                        C19E c19e8 = anonymousClass197.A04;
                        c19e8.A02 = obtainStyledAttributes.getFloat(index2, c19e8.A02);
                        continue;
                    case 86:
                        TypedValue peekValue2 = obtainStyledAttributes.peekValue(index2);
                        if (peekValue2.type != 1) {
                            int i13 = peekValue2.type;
                            C19E c19e9 = anonymousClass197.A04;
                            if (i13 == 3) {
                                String string2 = obtainStyledAttributes.getString(index2);
                                c19e9.A0A = string2;
                                if (string2.indexOf("/") > 0) {
                                    c19e9.A08 = obtainStyledAttributes.getResourceId(index2, -1);
                                    break;
                                } else {
                                    break;
                                }
                            } else {
                                obtainStyledAttributes.getInteger(index2, c19e9.A08);
                                break;
                            }
                        } else {
                            anonymousClass197.A04.A08 = obtainStyledAttributes.getResourceId(index2, -1);
                            continue;
                        }
                    case 87:
                        A0e = AnonymousClass000.A0e();
                        str = "unused attribute 0x";
                        break;
                    case 88:
                    case 89:
                    case ScrollPerfLogger.FPS /* 90 */:
                    default:
                        A0e = AnonymousClass000.A0e();
                        str = "Unknown attribute 0x";
                        break;
                    case 91:
                        C19A c19a55 = anonymousClass197.A03;
                        c19a55.A0B = A00(obtainStyledAttributes, index2, c19a55.A0B);
                        continue;
                    case 92:
                        C19A c19a56 = anonymousClass197.A03;
                        c19a56.A0A = A00(obtainStyledAttributes, index2, c19a56.A0A);
                        continue;
                    case 93:
                        C19A c19a57 = anonymousClass197.A03;
                        c19a57.A08 = obtainStyledAttributes.getDimensionPixelSize(index2, c19a57.A08);
                        continue;
                    case 94:
                        C19A c19a58 = anonymousClass197.A03;
                        c19a58.A0M = obtainStyledAttributes.getDimensionPixelSize(index2, c19a58.A0M);
                        continue;
                    case 95:
                        A04(obtainStyledAttributes, anonymousClass197.A03, index2, 0);
                        continue;
                    case 96:
                        A04(obtainStyledAttributes, anonymousClass197.A03, index2, 1);
                        continue;
                    case 97:
                        C19A c19a59 = anonymousClass197.A03;
                        c19a59.A0h = obtainStyledAttributes.getInt(index2, c19a59.A0h);
                        continue;
                }
                A0e.append(str);
                AnonymousClass000.A15(A0e, index2);
                A0e.append("   ");
                Log.w("ConstraintSet", C06910gm.A0p(A0e, sparseIntArray.get(index2)));
            }
            C19A c19a60 = anonymousClass197.A03;
            if (c19a60.A0y != null) {
                c19a60.A15 = null;
            }
        }
        obtainStyledAttributes.recycle();
        return anonymousClass197;
    }

    /* JADX WARN: Code restructure failed: missing block: B:21:0x0043, code lost:
    
        if (r1.length() > 0) goto L21;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static void A05(X.AnonymousClass199 r5, java.lang.String r6) {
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
        throw new UnsupportedOperationException("Method not decompiled: X.AnonymousClass195.A05(X.199, java.lang.String):void");
    }

    public static int[] A06(View view, String referenceIdString) {
        int i;
        Object designInformation;
        String[] split = referenceIdString.split(",");
        Context context = view.getContext();
        int length = split.length;
        int[] iArr = new int[length];
        int i2 = 0;
        int i3 = 0;
        while (i2 < length) {
            String trim = split[i2].trim();
            try {
                i = AnonymousClass194.class.getField(trim).getInt(null);
            } catch (Exception unused) {
                i = 0;
            }
            if (i == 0) {
                i = context.getResources().getIdentifier(trim, "id", context.getPackageName());
            }
            if (i == 0 && view.isInEditMode() && (view.getParent() instanceof ConstraintLayout) && (designInformation = ((ConstraintLayout) view.getParent()).getDesignInformation(0, trim)) != null && (designInformation instanceof Integer)) {
                i = AnonymousClass000.A06(designInformation);
            }
            iArr[i3] = i;
            i2++;
            i3++;
        }
        return i3 != length ? Arrays.copyOf(iArr, i3) : iArr;
    }

    /* JADX WARN: Code restructure failed: missing block: B:91:0x0258, code lost:
    
        if (java.lang.Float.isNaN(r3) == false) goto L59;
     */
    /* JADX WARN: Multi-variable type inference failed */
    /* JADX WARN: Type inference failed for: r2v0, types: [X.190, android.view.View] */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final void A07(androidx.constraintlayout.widget.ConstraintLayout r23) {
        /*
            Method dump skipped, instructions count: 788
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: X.AnonymousClass195.A07(androidx.constraintlayout.widget.ConstraintLayout):void");
    }

    public final void A08(ConstraintLayout constraintLayout) {
        int childCount = constraintLayout.getChildCount();
        HashMap hashMap = this.A00;
        hashMap.clear();
        for (int i = 0; i < childCount; i++) {
            View childAt = constraintLayout.getChildAt(i);
            AnonymousClass199 anonymousClass199 = (AnonymousClass199) childAt.getLayoutParams();
            int id = childAt.getId();
            if (id == -1) {
                throw AnonymousClass001.A0I("All children of ConstraintLayout must have ids to use ConstraintSet");
            }
            if (!hashMap.containsKey(Integer.valueOf(id))) {
                hashMap.put(Integer.valueOf(id), new AnonymousClass197());
            }
            AnonymousClass197 anonymousClass197 = (AnonymousClass197) hashMap.get(Integer.valueOf(id));
            if (anonymousClass197 != null) {
                HashMap hashMap2 = this.A01;
                HashMap A0j = AnonymousClass000.A0j();
                Class<?> cls = childAt.getClass();
                Iterator it = hashMap2.keySet().iterator();
                while (it.hasNext()) {
                    String A0T = AnonymousClass000.A0T(it);
                    C11500sw c11500sw = (C11500sw) hashMap2.get(A0T);
                    try {
                        A0j.put(A0T, A0T.equals("BackgroundColor") ? new C11500sw(c11500sw, Integer.valueOf(((ColorDrawable) childAt.getBackground()).getColor())) : new C11500sw(c11500sw, C06920gn.A0R(childAt, cls, C000200j.A0E("getMap", A0T))));
                    } catch (IllegalAccessException | NoSuchMethodException | InvocationTargetException e) {
                        e.printStackTrace();
                    }
                }
                anonymousClass197.A02 = A0j;
                anonymousClass197.A00 = id;
                C19A c19a = anonymousClass197.A03;
                c19a.A0a = anonymousClass199.A0Y;
                c19a.A0b = anonymousClass199.A0Z;
                c19a.A0k = anonymousClass199.A0n;
                c19a.A0l = anonymousClass199.A0o;
                c19a.A0r = anonymousClass199.A0s;
                c19a.A0q = anonymousClass199.A0r;
                c19a.A0E = anonymousClass199.A0H;
                c19a.A0D = anonymousClass199.A0G;
                c19a.A09 = anonymousClass199.A0D;
                c19a.A0B = anonymousClass199.A0F;
                c19a.A0A = anonymousClass199.A0E;
                c19a.A0n = anonymousClass199.A0p;
                c19a.A0o = anonymousClass199.A0q;
                c19a.A0L = anonymousClass199.A0N;
                c19a.A0K = anonymousClass199.A0M;
                c19a.A03 = anonymousClass199.A05;
                c19a.A05 = anonymousClass199.A0A;
                c19a.A0w = anonymousClass199.A0x;
                c19a.A0F = anonymousClass199.A0I;
                c19a.A0G = anonymousClass199.A0J;
                c19a.A00 = anonymousClass199.A03;
                c19a.A0H = anonymousClass199.A0K;
                c19a.A0I = anonymousClass199.A0L;
                c19a.A0i = anonymousClass199.A0g;
                c19a.A01 = anonymousClass199.A04;
                c19a.A0T = anonymousClass199.A0V;
                c19a.A0U = anonymousClass199.A0W;
                c19a.A0g = anonymousClass199.width;
                c19a.A0e = anonymousClass199.height;
                c19a.A0Z = anonymousClass199.leftMargin;
                c19a.A0j = anonymousClass199.rightMargin;
                c19a.A0p = anonymousClass199.topMargin;
                c19a.A0C = anonymousClass199.bottomMargin;
                c19a.A08 = anonymousClass199.A0C;
                c19a.A06 = anonymousClass199.A0B;
                c19a.A04 = anonymousClass199.A06;
                c19a.A0s = anonymousClass199.A0t;
                c19a.A0Y = anonymousClass199.A0X;
                c19a.A10 = anonymousClass199.A0z;
                c19a.A0z = anonymousClass199.A0y;
                c19a.A0t = anonymousClass199.A0b;
                c19a.A0V = anonymousClass199.A0a;
                c19a.A0u = anonymousClass199.A0d;
                c19a.A0W = anonymousClass199.A0c;
                c19a.A0v = anonymousClass199.A0f;
                c19a.A0X = anonymousClass199.A0e;
                c19a.A07 = anonymousClass199.A08;
                c19a.A02 = anonymousClass199.A07;
                c19a.A0x = anonymousClass199.A0w;
                c19a.A0S = anonymousClass199.A0U;
                c19a.A0N = anonymousClass199.A0P;
                c19a.A0P = anonymousClass199.A0R;
                c19a.A0Q = anonymousClass199.A0S;
                c19a.A0R = anonymousClass199.A0T;
                c19a.A0O = anonymousClass199.A0Q;
                c19a.A0M = anonymousClass199.A0O;
                c19a.A0h = anonymousClass199.A0u;
                c19a.A0J = anonymousClass199.getMarginEnd();
                c19a.A0m = anonymousClass199.getMarginStart();
                C19K c19k = anonymousClass197.A05;
                c19k.A03 = childAt.getVisibility();
                c19k.A00 = childAt.getAlpha();
                C19D c19d = anonymousClass197.A06;
                c19d.A01 = childAt.getRotation();
                c19d.A02 = childAt.getRotationX();
                c19d.A03 = childAt.getRotationY();
                c19d.A04 = childAt.getScaleX();
                c19d.A05 = childAt.getScaleY();
                float pivotX = childAt.getPivotX();
                float pivotY = childAt.getPivotY();
                if (pivotX != 0.0d || pivotY != 0.0d) {
                    c19d.A06 = pivotX;
                    c19d.A07 = pivotY;
                }
                c19d.A08 = childAt.getTranslationX();
                c19d.A09 = childAt.getTranslationY();
                c19d.A0A = childAt.getTranslationZ();
                if (c19d.A0C) {
                    c19d.A00 = childAt.getElevation();
                }
                if (childAt instanceof Barrier) {
                    Barrier barrier = (Barrier) childAt;
                    C19A c19a2 = anonymousClass197.A03;
                    c19a2.A13 = barrier.A01.A02;
                    c19a2.A15 = barrier.getReferencedIds();
                    c19a2.A0c = barrier.A00;
                    c19a2.A0d = barrier.A01.A01;
                }
            }
        }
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
            if (a instanceof AnonymousClass199) {
                AnonymousClass199 anonymousClass199 = (AnonymousClass199) a;
                if (orientation == 0) {
                    anonymousClass199.width = i5;
                    anonymousClass199.A0z = z;
                    return;
                } else {
                    anonymousClass199.height = i5;
                    anonymousClass199.A0y = z;
                    return;
                }
            }
            if (a instanceof C19A) {
                C19A c19a = (C19A) a;
                if (orientation == 0) {
                    c19a.A0g = i5;
                    c19a.A10 = z;
                    return;
                } else {
                    c19a.A0e = i5;
                    c19a.A0z = z;
                    return;
                }
            }
            if (a instanceof C19F) {
                C19F c19f = (C19F) a;
                if (orientation == 0) {
                    c19f.A01(23, i5);
                    i3 = 80;
                } else {
                    c19f.A01(21, i5);
                    i3 = 81;
                }
                c19f.A03(i3, z);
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
                    if (a instanceof AnonymousClass199) {
                        AnonymousClass199 anonymousClass1992 = (AnonymousClass199) a;
                        if (orientation == 0) {
                            anonymousClass1992.width = 0;
                        } else {
                            anonymousClass1992.height = 0;
                        }
                        A05(anonymousClass1992, trim2);
                        return;
                    }
                    if (a instanceof C19A) {
                        ((C19A) a).A0w = trim2;
                        return;
                    } else {
                        if (a instanceof C19F) {
                            ((C19F) a).A02(5, trim2);
                            return;
                        }
                        return;
                    }
                }
                try {
                    if (FitnessUserContract.Metrics.WEIGHT.equalsIgnoreCase(trim)) {
                        float parseFloat = Float.parseFloat(trim2);
                        if (a instanceof AnonymousClass199) {
                            AnonymousClass199 anonymousClass1993 = (AnonymousClass199) a;
                            if (orientation == 0) {
                                anonymousClass1993.width = 0;
                                anonymousClass1993.A06 = parseFloat;
                                return;
                            } else {
                                anonymousClass1993.height = 0;
                                anonymousClass1993.A0B = parseFloat;
                                return;
                            }
                        }
                        if (a instanceof C19A) {
                            C19A c19a2 = (C19A) a;
                            if (orientation == 0) {
                                c19a2.A0g = 0;
                                c19a2.A04 = parseFloat;
                                return;
                            } else {
                                c19a2.A0e = 0;
                                c19a2.A06 = parseFloat;
                                return;
                            }
                        }
                        if (a instanceof C19F) {
                            C19F c19f2 = (C19F) a;
                            if (orientation == 0) {
                                c19f2.A01(23, 0);
                                i2 = 39;
                            } else {
                                c19f2.A01(21, 0);
                                i2 = 40;
                            }
                            c19f2.A00(i2, parseFloat);
                            return;
                        }
                        return;
                    }
                    if (AndroidPanelApp.LAYER_PARENT_COMMAND_PARENT_KEY.equalsIgnoreCase(trim)) {
                        float max = Math.max(BaseViewManager.CAMERA_DISTANCE_NORMALIZATION_MULTIPLIER, Math.min(1.0f, Float.parseFloat(trim2)));
                        if (a instanceof AnonymousClass199) {
                            AnonymousClass199 anonymousClass1994 = (AnonymousClass199) a;
                            if (orientation == 0) {
                                anonymousClass1994.width = 0;
                                anonymousClass1994.A08 = max;
                                anonymousClass1994.A0b = 2;
                                return;
                            } else {
                                anonymousClass1994.height = 0;
                                anonymousClass1994.A07 = max;
                                anonymousClass1994.A0a = 2;
                                return;
                            }
                        }
                        if (a instanceof C19A) {
                            C19A c19a3 = (C19A) a;
                            if (orientation == 0) {
                                c19a3.A0g = 0;
                                c19a3.A07 = max;
                                c19a3.A0t = 2;
                                return;
                            } else {
                                c19a3.A0e = 0;
                                c19a3.A02 = max;
                                c19a3.A0V = 2;
                                return;
                            }
                        }
                        if (a instanceof C19F) {
                            C19F c19f3 = (C19F) a;
                            if (orientation == 0) {
                                c19f3.A01(23, 0);
                                i = 54;
                            } else {
                                c19f3.A01(21, 0);
                                i = 55;
                            }
                            c19f3.A01(i, 2);
                        }
                    }
                } catch (NumberFormatException unused) {
                }
            }
        }
    }
}
