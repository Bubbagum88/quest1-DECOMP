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
import com.facebook.common.dextricks.StringTreeSet;
import com.facebook.errorreporting.field.ReportFieldString;
import com.facebook.react.devsupport.inspector.FrameTimingsObserver;
import com.facebook.traffic.knob.InbandTelemetryBweEstimate;
import java.lang.reflect.InvocationTargetException;
import java.util.Arrays;
import java.util.HashMap;
import java.util.Iterator;

/* renamed from: X.2co, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C51062co {
    public static final int[] A04 = {0, 4, 8};
    public static SparseIntArray A02 = new SparseIntArray();
    public static SparseIntArray A03 = new SparseIntArray();
    public HashMap<String, C51152cx> A01 = new HashMap<>();
    public HashMap<Integer, C51082cq> A00 = new HashMap<>();

    static {
        A01(A01(A01(A01(A01(A01(A01(A01(A01(A01(A01(A01(A01(A01(A01(A01(A01(A01(A01(A01(A01(A01(A01(A01(A01(A01(A01(A01(A01(A01(A01(A01(A01(A01(A01(A01(A01(A01(A01(A01(A01(A01(A01(A01(A01(A01(A01(A01(A01(A01(A01(A01(A01(A01(A01(A01(A01(A01(A01(A01(A01(A01(A01(A01(A01(A01(A01(A01(A01(A01(A01(A01(A01(A01(A01(A01(A01(A01(A02(A02(A02(A02(A02(A02(A02(A02(A02(A02(A02(A02(A02(A02(A02(A02(A02(A02(A02(A02(A02(A02(A02(A02(A02(A02(A02(A02(A02(A02(A02(A02(A02(A02(A02(A02(A02(A02(A02(A02(A02(A02(A02(A02(A02(A02(A02(A02(A02(A02(A02(A02(A02(A02(A02(A02(A02(A02(A02(A02(A02(A02(A02(A02(A02(A02(A02(A02(A02(A02(A02(A02(A02(A02(A02(A02(A02(A02(A02(A02(A02(A02(A02(A02(A02(A02(A02(A02(A02(A02(A02(A02(A02(A02(A02(A02(A02, 82, 25), 83, 26), 85, 29), 86, 30), 92, 36), 91, 35), 63, 4), 62, 3), 58, 1), 60, 91), 59, 92), 101, 6), 102, 7), 70, 17), 71, 18), 72, 19), 54, 99), 0, 27), 87, 32), 88, 33), 69, 10), 68, 9), 106, 13), 109, 16), 107, 14), 104, 11), 108, 15), 105, 12), 95, 40), 80, 39), 79, 41), 94, 42), 78, 20), 93, 37), 67, 5), 81, 87), 90, 87), 84, 87), 61, 87), 57, 87), 5, 24), 7, 28), 23, 31), 24, 8), 6, 34), 8, 2), 3, 23), 4, 21), 96, 95), 73, 96), 2, 22), 13, 43), 26, 44), 21, 45), 22, 46), 20, 60), 18, 47), 19, 48), 14, 49), 15, 50), 16, 51), 17, 52), 25, 53), 97, 54), 74, 55), 98, 56), 75, 57), 99, 58), 76, 59), 64, 61), 66, 62), 65, 63), 28, 64), 121, 65), 35, 66), 122, 67), 113, 79), 1, 38), 112, 68), 100, 69), 77, 70), 111, 97), 32, 71), 30, 72), 31, 73), 33, 74), 29, 75), 114, 76), 89, 77), 123, 78), 56, 80), 55, 81), 116, 82), 120, 83), 119, 84), 118, 85), 117, 86), 85, 6), 85, 7), 0, 27), 89, 13), 92, 16), 90, 14), 87, 11), 91, 15), 88, 12), 78, 40), 71, 39), 70, 41), 77, 42), 69, 20), 76, 37), 60, 5), 72, 87), 75, 87), 73, 87), 57, 87), 56, 87), 5, 24), 7, 28), 23, 31), 24, 8), 6, 34), 8, 2), 3, 23), 4, 21), 79, 95), 64, 96), 2, 22), 13, 43), 26, 44), 21, 45), 22, 46), 20, 60), 18, 47), 19, 48), 14, 49), 15, 50), 16, 51), 17, 52), 25, 53), 80, 54), 65, 55), 81, 56), 66, 57), 82, 58), 67, 59), 59, 62), 58, 63), 28, 64), 105, 65), 34, 66), 106, 67), 96, 79), 1, 38), 97, 98), 95, 68), 83, 69), 68, 70), 32, 71), 30, 72), 31, 73), 33, 74), 29, 75), 98, 76), 74, 77), 107, 78), 55, 80), 54, 81), 100, 82), 104, 83), 103, 84), 102, 85), 101, 86).append(94, 97);
    }

    public static int A00(TypedArray typedArray, int i, int i2) {
        int resourceId = typedArray.getResourceId(i, i2);
        return resourceId == -1 ? typedArray.getInt(i, -1) : resourceId;
    }

    public static SparseIntArray A01(SparseIntArray sparseIntArray, int i, int i2) {
        sparseIntArray.append(i, i2);
        return A03;
    }

    public static SparseIntArray A02(SparseIntArray sparseIntArray, int i, int i2) {
        sparseIntArray.append(i, i2);
        return A02;
    }

    public static C51082cq A03(Context context, AttributeSet attributeSet, boolean z) {
        C51142cw c51142cw;
        String str;
        C51082cq c51082cq = new C51082cq();
        TypedArray typedArrayObtainStyledAttributes = context.obtainStyledAttributes(attributeSet, z ? AbstractC51172cz.A02 : AbstractC51172cz.A00);
        if (z) {
            int indexCount = typedArrayObtainStyledAttributes.getIndexCount();
            C51162cy c51162cy = new C51162cy();
            c51082cq.A01 = c51162cy;
            C51142cw c51142cw2 = c51082cq.A04;
            c51142cw2.A0C = false;
            C51102cs c51102cs = c51082cq.A03;
            c51102cs.A12 = false;
            C51532dZ c51532dZ = c51082cq.A05;
            c51532dZ.A04 = false;
            C51132cv c51132cv = c51082cq.A06;
            c51132cv.A0D = false;
            for (int i = 0; i < indexCount; i++) {
                int index = typedArrayObtainStyledAttributes.getIndex(i);
                switch (A03.get(index)) {
                    case 2:
                        c51162cy.A01(2, typedArrayObtainStyledAttributes.getDimensionPixelSize(index, c51102cs.A0C));
                        break;
                    case 3:
                    case 4:
                    case 9:
                    case 10:
                    case 25:
                    case 26:
                    case 29:
                    case 30:
                    case StringTreeSet.SINGLE_SYMBOL_MIN_VALUE /* 32 */:
                    case 33:
                    case 35:
                    case 36:
                    case 61:
                    case 88:
                    case 89:
                    case 90:
                    case 91:
                    case 92:
                    default:
                        Log.w("ConstraintSet", AbstractC10410d4.A0P("Unknown attribute 0x", Integer.toHexString(index), "   ", A02.get(index)));
                        break;
                    case 5:
                        c51162cy.A02(5, typedArrayObtainStyledAttributes.getString(index));
                        break;
                    case StringTreeSet.BITS_PER_PAYLOAD_UNIT /* 6 */:
                        c51162cy.A01(6, typedArrayObtainStyledAttributes.getDimensionPixelOffset(index, c51102cs.A0H));
                        break;
                    case 7:
                        c51162cy.A01(7, typedArrayObtainStyledAttributes.getDimensionPixelOffset(index, c51102cs.A0I));
                        break;
                    case StringTreeSet.FLAG_NO_PAYLOAD /* 8 */:
                        c51162cy.A01(8, typedArrayObtainStyledAttributes.getDimensionPixelSize(index, c51102cs.A0J));
                        break;
                    case 11:
                        c51162cy.A01(11, typedArrayObtainStyledAttributes.getDimensionPixelSize(index, c51102cs.A0N));
                        break;
                    case 12:
                        c51162cy.A01(12, typedArrayObtainStyledAttributes.getDimensionPixelSize(index, c51102cs.A0O));
                        break;
                    case 13:
                        c51162cy.A01(13, typedArrayObtainStyledAttributes.getDimensionPixelSize(index, c51102cs.A0P));
                        break;
                    case 14:
                        c51162cy.A01(14, typedArrayObtainStyledAttributes.getDimensionPixelSize(index, c51102cs.A0Q));
                        break;
                    case 15:
                        c51162cy.A01(15, typedArrayObtainStyledAttributes.getDimensionPixelSize(index, c51102cs.A0R));
                        break;
                    case StringTreeSet.FLAG_NONTERMINAL /* 16 */:
                        c51162cy.A01(16, typedArrayObtainStyledAttributes.getDimensionPixelSize(index, c51102cs.A0S));
                        break;
                    case 17:
                        c51162cy.A01(17, typedArrayObtainStyledAttributes.getDimensionPixelOffset(index, c51102cs.A0T));
                        break;
                    case 18:
                        c51162cy.A01(18, typedArrayObtainStyledAttributes.getDimensionPixelOffset(index, c51102cs.A0U));
                        break;
                    case 19:
                        c51162cy.A00(19, typedArrayObtainStyledAttributes.getFloat(index, c51102cs.A01));
                        break;
                    case 20:
                        c51162cy.A00(20, typedArrayObtainStyledAttributes.getFloat(index, c51102cs.A03));
                        break;
                    case 21:
                        c51162cy.A01(21, typedArrayObtainStyledAttributes.getLayoutDimension(index, c51102cs.A0e));
                        break;
                    case 22:
                        c51162cy.A01(22, A04[typedArrayObtainStyledAttributes.getInt(index, c51532dZ.A03)]);
                        break;
                    case 23:
                        c51162cy.A01(23, typedArrayObtainStyledAttributes.getLayoutDimension(index, c51102cs.A0g));
                        break;
                    case 24:
                        c51162cy.A01(24, typedArrayObtainStyledAttributes.getDimensionPixelSize(index, c51102cs.A0Z));
                        break;
                    case 27:
                        c51162cy.A01(27, typedArrayObtainStyledAttributes.getInt(index, c51102cs.A0i));
                        break;
                    case 28:
                        c51162cy.A01(28, typedArrayObtainStyledAttributes.getDimensionPixelSize(index, c51102cs.A0j));
                        break;
                    case InbandTelemetryBweEstimate.PRIME /* 31 */:
                        c51162cy.A01(31, typedArrayObtainStyledAttributes.getDimensionPixelSize(index, c51102cs.A0m));
                        break;
                    case 34:
                        c51162cy.A01(34, typedArrayObtainStyledAttributes.getDimensionPixelSize(index, c51102cs.A0p));
                        break;
                    case 37:
                        c51162cy.A00(37, typedArrayObtainStyledAttributes.getFloat(index, c51102cs.A05));
                        break;
                    case 38:
                        int resourceId = typedArrayObtainStyledAttributes.getResourceId(index, c51082cq.A00);
                        c51082cq.A00 = resourceId;
                        c51162cy.A01(38, resourceId);
                        break;
                    case 39:
                        c51162cy.A00(39, typedArrayObtainStyledAttributes.getFloat(index, c51102cs.A04));
                        break;
                    case 40:
                        c51162cy.A00(40, typedArrayObtainStyledAttributes.getFloat(index, c51102cs.A06));
                        break;
                    case 41:
                        c51162cy.A01(41, typedArrayObtainStyledAttributes.getInt(index, c51102cs.A0Y));
                        break;
                    case 42:
                        c51162cy.A01(42, typedArrayObtainStyledAttributes.getInt(index, c51102cs.A0s));
                        break;
                    case 43:
                        c51162cy.A00(43, typedArrayObtainStyledAttributes.getFloat(index, c51532dZ.A00));
                        break;
                    case 44:
                        c51162cy.A03(44, true);
                        c51162cy.A00(44, typedArrayObtainStyledAttributes.getDimension(index, c51132cv.A00));
                        break;
                    case 45:
                        c51162cy.A00(45, typedArrayObtainStyledAttributes.getFloat(index, c51132cv.A02));
                        break;
                    case 46:
                        c51162cy.A00(46, typedArrayObtainStyledAttributes.getFloat(index, c51132cv.A03));
                        break;
                    case 47:
                        c51162cy.A00(47, typedArrayObtainStyledAttributes.getFloat(index, c51132cv.A04));
                        break;
                    case ReportFieldString.DEFAULT_STRING_FIELD_LENGTH /* 48 */:
                        c51162cy.A00(48, typedArrayObtainStyledAttributes.getFloat(index, c51132cv.A05));
                        break;
                    case 49:
                        c51162cy.A00(49, typedArrayObtainStyledAttributes.getDimension(index, c51132cv.A06));
                        break;
                    case 50:
                        c51162cy.A00(50, typedArrayObtainStyledAttributes.getDimension(index, c51132cv.A07));
                        break;
                    case 51:
                        c51162cy.A00(51, typedArrayObtainStyledAttributes.getDimension(index, c51132cv.A08));
                        break;
                    case 52:
                        c51162cy.A00(52, typedArrayObtainStyledAttributes.getDimension(index, c51132cv.A09));
                        break;
                    case 53:
                        c51162cy.A00(53, typedArrayObtainStyledAttributes.getDimension(index, c51132cv.A0A));
                        break;
                    case 54:
                        c51162cy.A01(54, typedArrayObtainStyledAttributes.getInt(index, c51102cs.A0t));
                        break;
                    case 55:
                        c51162cy.A01(55, typedArrayObtainStyledAttributes.getInt(index, c51102cs.A0V));
                        break;
                    case 56:
                        c51162cy.A01(56, typedArrayObtainStyledAttributes.getDimensionPixelSize(index, c51102cs.A0u));
                        break;
                    case 57:
                        c51162cy.A01(57, typedArrayObtainStyledAttributes.getDimensionPixelSize(index, c51102cs.A0W));
                        break;
                    case 58:
                        c51162cy.A01(58, typedArrayObtainStyledAttributes.getDimensionPixelSize(index, c51102cs.A0v));
                        break;
                    case 59:
                        c51162cy.A01(59, typedArrayObtainStyledAttributes.getDimensionPixelSize(index, c51102cs.A0X));
                        break;
                    case 60:
                        c51162cy.A00(60, typedArrayObtainStyledAttributes.getFloat(index, c51132cv.A01));
                        break;
                    case 62:
                        c51162cy.A01(62, typedArrayObtainStyledAttributes.getDimensionPixelSize(index, c51102cs.A0G));
                        break;
                    case StringTreeSet.PAYLOAD_MASK /* 63 */:
                        c51162cy.A00(63, typedArrayObtainStyledAttributes.getFloat(index, c51102cs.A00));
                        break;
                    case StringTreeSet.FLAG_PAYLOAD_UNIT /* 64 */:
                        c51162cy.A01(64, A00(typedArrayObtainStyledAttributes, index, c51142cw2.A04));
                        break;
                    case 65:
                        if (typedArrayObtainStyledAttributes.peekValue(index).type == 3) {
                            c51162cy.A02(65, typedArrayObtainStyledAttributes.getString(index));
                            break;
                        } else {
                            c51162cy.A02(65, AbstractC51592df.A00[typedArrayObtainStyledAttributes.getInteger(index, 0)]);
                            break;
                        }
                    case 66:
                        c51162cy.A01(66, typedArrayObtainStyledAttributes.getInt(index, 0));
                        break;
                    case 67:
                        c51162cy.A00(67, typedArrayObtainStyledAttributes.getFloat(index, c51142cw2.A01));
                        break;
                    case 68:
                        c51162cy.A00(68, typedArrayObtainStyledAttributes.getFloat(index, c51532dZ.A01));
                        break;
                    case 69:
                        c51162cy.A00(69, typedArrayObtainStyledAttributes.getFloat(index, 1.0f));
                        break;
                    case 70:
                        c51162cy.A00(70, typedArrayObtainStyledAttributes.getFloat(index, 1.0f));
                        break;
                    case 71:
                        Log.e("ConstraintSet", "CURRENTLY UNSUPPORTED");
                        break;
                    case 72:
                        c51162cy.A01(72, typedArrayObtainStyledAttributes.getInt(index, c51102cs.A0c));
                        break;
                    case 73:
                        c51162cy.A01(73, typedArrayObtainStyledAttributes.getDimensionPixelSize(index, c51102cs.A0d));
                        break;
                    case 74:
                        c51162cy.A02(74, typedArrayObtainStyledAttributes.getString(index));
                        break;
                    case 75:
                        c51162cy.A03(75, typedArrayObtainStyledAttributes.getBoolean(index, c51102cs.A13));
                        break;
                    case 76:
                        c51162cy.A01(76, typedArrayObtainStyledAttributes.getInt(index, c51142cw2.A06));
                        break;
                    case 77:
                        c51162cy.A02(77, typedArrayObtainStyledAttributes.getString(index));
                        break;
                    case 78:
                        c51162cy.A01(78, typedArrayObtainStyledAttributes.getInt(index, c51532dZ.A02));
                        break;
                    case 79:
                        c51162cy.A00(79, typedArrayObtainStyledAttributes.getFloat(index, c51142cw2.A00));
                        break;
                    case FrameTimingsObserver.SCREENSHOT_QUALITY /* 80 */:
                        c51162cy.A03(80, typedArrayObtainStyledAttributes.getBoolean(index, c51102cs.A10));
                        break;
                    case 81:
                        c51162cy.A03(81, typedArrayObtainStyledAttributes.getBoolean(index, c51102cs.A0z));
                        break;
                    case 82:
                        c51162cy.A01(82, typedArrayObtainStyledAttributes.getInteger(index, c51142cw2.A03));
                        break;
                    case 83:
                        c51162cy.A01(83, A00(typedArrayObtainStyledAttributes, index, c51132cv.A0B));
                        break;
                    case 84:
                        c51162cy.A01(84, typedArrayObtainStyledAttributes.getInteger(index, c51142cw2.A09));
                        break;
                    case 85:
                        c51162cy.A00(85, typedArrayObtainStyledAttributes.getFloat(index, c51142cw2.A02));
                        break;
                    case 86:
                        TypedValue typedValuePeekValue = typedArrayObtainStyledAttributes.peekValue(index);
                        if (typedValuePeekValue.type == 1) {
                            int resourceId2 = typedArrayObtainStyledAttributes.getResourceId(index, -1);
                            c51142cw2.A08 = resourceId2;
                            c51162cy.A01(89, resourceId2);
                            if (c51142cw2.A08 != -1) {
                                c51162cy.A01(88, -2);
                                break;
                            } else {
                                break;
                            }
                        } else if (typedValuePeekValue.type != 3) {
                            c51162cy.A01(88, typedArrayObtainStyledAttributes.getInteger(index, c51142cw2.A08));
                            break;
                        } else {
                            String string = typedArrayObtainStyledAttributes.getString(index);
                            c51142cw2.A0A = string;
                            c51162cy.A02(90, string);
                            if (c51142cw2.A0A.indexOf("/") <= 0) {
                                c51162cy.A01(88, -1);
                                break;
                            } else {
                                int resourceId3 = typedArrayObtainStyledAttributes.getResourceId(index, -1);
                                c51142cw2.A08 = resourceId3;
                                c51162cy.A01(89, resourceId3);
                                c51162cy.A01(88, -2);
                            }
                        }
                    case 87:
                        Log.w("ConstraintSet", AbstractC10410d4.A0P("unused attribute 0x", Integer.toHexString(index), "   ", A02.get(index)));
                        break;
                    case 93:
                        c51162cy.A01(93, typedArrayObtainStyledAttributes.getDimensionPixelSize(index, c51102cs.A08));
                        break;
                    case 94:
                        c51162cy.A01(94, typedArrayObtainStyledAttributes.getDimensionPixelSize(index, c51102cs.A0M));
                        break;
                    case 95:
                        A04(typedArrayObtainStyledAttributes, c51162cy, index, 0);
                        break;
                    case 96:
                        A04(typedArrayObtainStyledAttributes, c51162cy, index, 1);
                        break;
                    case 97:
                        c51162cy.A01(97, typedArrayObtainStyledAttributes.getInt(index, c51102cs.A0h));
                        break;
                    case 98:
                        if (typedArrayObtainStyledAttributes.peekValue(index).type == 3) {
                            typedArrayObtainStyledAttributes.getString(index);
                            break;
                        } else {
                            c51082cq.A00 = typedArrayObtainStyledAttributes.getResourceId(index, c51082cq.A00);
                            break;
                        }
                    case 99:
                        c51162cy.A03(99, typedArrayObtainStyledAttributes.getBoolean(index, c51102cs.A11));
                        break;
                }
            }
        } else {
            int indexCount2 = typedArrayObtainStyledAttributes.getIndexCount();
            for (int i2 = 0; i2 < indexCount2; i2++) {
                int index2 = typedArrayObtainStyledAttributes.getIndex(i2);
                if (index2 != 1 && 23 != index2 && 24 != index2) {
                    c51082cq.A04.A0C = true;
                    c51082cq.A03.A12 = true;
                    c51082cq.A05.A04 = true;
                    c51082cq.A06.A0D = true;
                }
                SparseIntArray sparseIntArray = A02;
                switch (sparseIntArray.get(index2)) {
                    case 1:
                        C51102cs c51102cs2 = c51082cq.A03;
                        c51102cs2.A09 = A00(typedArrayObtainStyledAttributes, index2, c51102cs2.A09);
                        continue;
                    case 2:
                        C51102cs c51102cs3 = c51082cq.A03;
                        c51102cs3.A0C = typedArrayObtainStyledAttributes.getDimensionPixelSize(index2, c51102cs3.A0C);
                        continue;
                    case 3:
                        C51102cs c51102cs4 = c51082cq.A03;
                        c51102cs4.A0D = A00(typedArrayObtainStyledAttributes, index2, c51102cs4.A0D);
                        continue;
                    case 4:
                        C51102cs c51102cs5 = c51082cq.A03;
                        c51102cs5.A0E = A00(typedArrayObtainStyledAttributes, index2, c51102cs5.A0E);
                        continue;
                    case 5:
                        c51082cq.A03.A0w = typedArrayObtainStyledAttributes.getString(index2);
                        continue;
                    case StringTreeSet.BITS_PER_PAYLOAD_UNIT /* 6 */:
                        C51102cs c51102cs6 = c51082cq.A03;
                        c51102cs6.A0H = typedArrayObtainStyledAttributes.getDimensionPixelOffset(index2, c51102cs6.A0H);
                        continue;
                    case 7:
                        C51102cs c51102cs7 = c51082cq.A03;
                        c51102cs7.A0I = typedArrayObtainStyledAttributes.getDimensionPixelOffset(index2, c51102cs7.A0I);
                        continue;
                    case StringTreeSet.FLAG_NO_PAYLOAD /* 8 */:
                        C51102cs c51102cs8 = c51082cq.A03;
                        c51102cs8.A0J = typedArrayObtainStyledAttributes.getDimensionPixelSize(index2, c51102cs8.A0J);
                        continue;
                    case 9:
                        C51102cs c51102cs9 = c51082cq.A03;
                        c51102cs9.A0K = A00(typedArrayObtainStyledAttributes, index2, c51102cs9.A0K);
                        continue;
                    case 10:
                        C51102cs c51102cs10 = c51082cq.A03;
                        c51102cs10.A0L = A00(typedArrayObtainStyledAttributes, index2, c51102cs10.A0L);
                        continue;
                    case 11:
                        C51102cs c51102cs11 = c51082cq.A03;
                        c51102cs11.A0N = typedArrayObtainStyledAttributes.getDimensionPixelSize(index2, c51102cs11.A0N);
                        continue;
                    case 12:
                        C51102cs c51102cs12 = c51082cq.A03;
                        c51102cs12.A0O = typedArrayObtainStyledAttributes.getDimensionPixelSize(index2, c51102cs12.A0O);
                        continue;
                    case 13:
                        C51102cs c51102cs13 = c51082cq.A03;
                        c51102cs13.A0P = typedArrayObtainStyledAttributes.getDimensionPixelSize(index2, c51102cs13.A0P);
                        continue;
                    case 14:
                        C51102cs c51102cs14 = c51082cq.A03;
                        c51102cs14.A0Q = typedArrayObtainStyledAttributes.getDimensionPixelSize(index2, c51102cs14.A0Q);
                        continue;
                    case 15:
                        C51102cs c51102cs15 = c51082cq.A03;
                        c51102cs15.A0R = typedArrayObtainStyledAttributes.getDimensionPixelSize(index2, c51102cs15.A0R);
                        continue;
                    case StringTreeSet.FLAG_NONTERMINAL /* 16 */:
                        C51102cs c51102cs16 = c51082cq.A03;
                        c51102cs16.A0S = typedArrayObtainStyledAttributes.getDimensionPixelSize(index2, c51102cs16.A0S);
                        continue;
                    case 17:
                        C51102cs c51102cs17 = c51082cq.A03;
                        c51102cs17.A0T = typedArrayObtainStyledAttributes.getDimensionPixelOffset(index2, c51102cs17.A0T);
                        continue;
                    case 18:
                        C51102cs c51102cs18 = c51082cq.A03;
                        c51102cs18.A0U = typedArrayObtainStyledAttributes.getDimensionPixelOffset(index2, c51102cs18.A0U);
                        continue;
                    case 19:
                        C51102cs c51102cs19 = c51082cq.A03;
                        c51102cs19.A01 = typedArrayObtainStyledAttributes.getFloat(index2, c51102cs19.A01);
                        continue;
                    case 20:
                        C51102cs c51102cs20 = c51082cq.A03;
                        c51102cs20.A03 = typedArrayObtainStyledAttributes.getFloat(index2, c51102cs20.A03);
                        continue;
                    case 21:
                        C51102cs c51102cs21 = c51082cq.A03;
                        c51102cs21.A0e = typedArrayObtainStyledAttributes.getLayoutDimension(index2, c51102cs21.A0e);
                        continue;
                    case 22:
                        C51532dZ c51532dZ2 = c51082cq.A05;
                        int i3 = typedArrayObtainStyledAttributes.getInt(index2, c51532dZ2.A03);
                        c51532dZ2.A03 = i3;
                        c51532dZ2.A03 = A04[i3];
                        continue;
                    case 23:
                        C51102cs c51102cs22 = c51082cq.A03;
                        c51102cs22.A0g = typedArrayObtainStyledAttributes.getLayoutDimension(index2, c51102cs22.A0g);
                        continue;
                    case 24:
                        C51102cs c51102cs23 = c51082cq.A03;
                        c51102cs23.A0Z = typedArrayObtainStyledAttributes.getDimensionPixelSize(index2, c51102cs23.A0Z);
                        continue;
                    case 25:
                        C51102cs c51102cs24 = c51082cq.A03;
                        c51102cs24.A0a = A00(typedArrayObtainStyledAttributes, index2, c51102cs24.A0a);
                        continue;
                    case 26:
                        C51102cs c51102cs25 = c51082cq.A03;
                        c51102cs25.A0b = A00(typedArrayObtainStyledAttributes, index2, c51102cs25.A0b);
                        continue;
                    case 27:
                        C51102cs c51102cs26 = c51082cq.A03;
                        c51102cs26.A0i = typedArrayObtainStyledAttributes.getInt(index2, c51102cs26.A0i);
                        continue;
                    case 28:
                        C51102cs c51102cs27 = c51082cq.A03;
                        c51102cs27.A0j = typedArrayObtainStyledAttributes.getDimensionPixelSize(index2, c51102cs27.A0j);
                        continue;
                    case 29:
                        C51102cs c51102cs28 = c51082cq.A03;
                        c51102cs28.A0k = A00(typedArrayObtainStyledAttributes, index2, c51102cs28.A0k);
                        continue;
                    case 30:
                        C51102cs c51102cs29 = c51082cq.A03;
                        c51102cs29.A0l = A00(typedArrayObtainStyledAttributes, index2, c51102cs29.A0l);
                        continue;
                    case InbandTelemetryBweEstimate.PRIME /* 31 */:
                        C51102cs c51102cs30 = c51082cq.A03;
                        c51102cs30.A0m = typedArrayObtainStyledAttributes.getDimensionPixelSize(index2, c51102cs30.A0m);
                        continue;
                    case StringTreeSet.SINGLE_SYMBOL_MIN_VALUE /* 32 */:
                        C51102cs c51102cs31 = c51082cq.A03;
                        c51102cs31.A0n = A00(typedArrayObtainStyledAttributes, index2, c51102cs31.A0n);
                        continue;
                    case 33:
                        C51102cs c51102cs32 = c51082cq.A03;
                        c51102cs32.A0o = A00(typedArrayObtainStyledAttributes, index2, c51102cs32.A0o);
                        continue;
                    case 34:
                        C51102cs c51102cs33 = c51082cq.A03;
                        c51102cs33.A0p = typedArrayObtainStyledAttributes.getDimensionPixelSize(index2, c51102cs33.A0p);
                        continue;
                    case 35:
                        C51102cs c51102cs34 = c51082cq.A03;
                        c51102cs34.A0q = A00(typedArrayObtainStyledAttributes, index2, c51102cs34.A0q);
                        continue;
                    case 36:
                        C51102cs c51102cs35 = c51082cq.A03;
                        c51102cs35.A0r = A00(typedArrayObtainStyledAttributes, index2, c51102cs35.A0r);
                        continue;
                    case 37:
                        C51102cs c51102cs36 = c51082cq.A03;
                        c51102cs36.A05 = typedArrayObtainStyledAttributes.getFloat(index2, c51102cs36.A05);
                        continue;
                    case 38:
                        c51082cq.A00 = typedArrayObtainStyledAttributes.getResourceId(index2, c51082cq.A00);
                        continue;
                    case 39:
                        C51102cs c51102cs37 = c51082cq.A03;
                        c51102cs37.A04 = typedArrayObtainStyledAttributes.getFloat(index2, c51102cs37.A04);
                        continue;
                    case 40:
                        C51102cs c51102cs38 = c51082cq.A03;
                        c51102cs38.A06 = typedArrayObtainStyledAttributes.getFloat(index2, c51102cs38.A06);
                        continue;
                    case 41:
                        C51102cs c51102cs39 = c51082cq.A03;
                        c51102cs39.A0Y = typedArrayObtainStyledAttributes.getInt(index2, c51102cs39.A0Y);
                        continue;
                    case 42:
                        C51102cs c51102cs40 = c51082cq.A03;
                        c51102cs40.A0s = typedArrayObtainStyledAttributes.getInt(index2, c51102cs40.A0s);
                        continue;
                    case 43:
                        C51532dZ c51532dZ3 = c51082cq.A05;
                        c51532dZ3.A00 = typedArrayObtainStyledAttributes.getFloat(index2, c51532dZ3.A00);
                        continue;
                    case 44:
                        C51132cv c51132cv2 = c51082cq.A06;
                        c51132cv2.A0C = true;
                        c51132cv2.A00 = typedArrayObtainStyledAttributes.getDimension(index2, c51132cv2.A00);
                        continue;
                    case 45:
                        C51132cv c51132cv3 = c51082cq.A06;
                        c51132cv3.A02 = typedArrayObtainStyledAttributes.getFloat(index2, c51132cv3.A02);
                        continue;
                    case 46:
                        C51132cv c51132cv4 = c51082cq.A06;
                        c51132cv4.A03 = typedArrayObtainStyledAttributes.getFloat(index2, c51132cv4.A03);
                        continue;
                    case 47:
                        C51132cv c51132cv5 = c51082cq.A06;
                        c51132cv5.A04 = typedArrayObtainStyledAttributes.getFloat(index2, c51132cv5.A04);
                        continue;
                    case ReportFieldString.DEFAULT_STRING_FIELD_LENGTH /* 48 */:
                        C51132cv c51132cv6 = c51082cq.A06;
                        c51132cv6.A05 = typedArrayObtainStyledAttributes.getFloat(index2, c51132cv6.A05);
                        continue;
                    case 49:
                        C51132cv c51132cv7 = c51082cq.A06;
                        c51132cv7.A06 = typedArrayObtainStyledAttributes.getDimension(index2, c51132cv7.A06);
                        continue;
                    case 50:
                        C51132cv c51132cv8 = c51082cq.A06;
                        c51132cv8.A07 = typedArrayObtainStyledAttributes.getDimension(index2, c51132cv8.A07);
                        continue;
                    case 51:
                        C51132cv c51132cv9 = c51082cq.A06;
                        c51132cv9.A08 = typedArrayObtainStyledAttributes.getDimension(index2, c51132cv9.A08);
                        continue;
                    case 52:
                        C51132cv c51132cv10 = c51082cq.A06;
                        c51132cv10.A09 = typedArrayObtainStyledAttributes.getDimension(index2, c51132cv10.A09);
                        continue;
                    case 53:
                        C51132cv c51132cv11 = c51082cq.A06;
                        c51132cv11.A0A = typedArrayObtainStyledAttributes.getDimension(index2, c51132cv11.A0A);
                        continue;
                    case 54:
                        C51102cs c51102cs41 = c51082cq.A03;
                        c51102cs41.A0t = typedArrayObtainStyledAttributes.getInt(index2, c51102cs41.A0t);
                        continue;
                    case 55:
                        C51102cs c51102cs42 = c51082cq.A03;
                        c51102cs42.A0V = typedArrayObtainStyledAttributes.getInt(index2, c51102cs42.A0V);
                        continue;
                    case 56:
                        C51102cs c51102cs43 = c51082cq.A03;
                        c51102cs43.A0u = typedArrayObtainStyledAttributes.getDimensionPixelSize(index2, c51102cs43.A0u);
                        continue;
                    case 57:
                        C51102cs c51102cs44 = c51082cq.A03;
                        c51102cs44.A0W = typedArrayObtainStyledAttributes.getDimensionPixelSize(index2, c51102cs44.A0W);
                        continue;
                    case 58:
                        C51102cs c51102cs45 = c51082cq.A03;
                        c51102cs45.A0v = typedArrayObtainStyledAttributes.getDimensionPixelSize(index2, c51102cs45.A0v);
                        continue;
                    case 59:
                        C51102cs c51102cs46 = c51082cq.A03;
                        c51102cs46.A0X = typedArrayObtainStyledAttributes.getDimensionPixelSize(index2, c51102cs46.A0X);
                        continue;
                    case 60:
                        C51132cv c51132cv12 = c51082cq.A06;
                        c51132cv12.A01 = typedArrayObtainStyledAttributes.getFloat(index2, c51132cv12.A01);
                        continue;
                    case 61:
                        C51102cs c51102cs47 = c51082cq.A03;
                        c51102cs47.A0F = A00(typedArrayObtainStyledAttributes, index2, c51102cs47.A0F);
                        continue;
                    case 62:
                        C51102cs c51102cs48 = c51082cq.A03;
                        c51102cs48.A0G = typedArrayObtainStyledAttributes.getDimensionPixelSize(index2, c51102cs48.A0G);
                        continue;
                    case StringTreeSet.PAYLOAD_MASK /* 63 */:
                        C51102cs c51102cs49 = c51082cq.A03;
                        c51102cs49.A00 = typedArrayObtainStyledAttributes.getFloat(index2, c51102cs49.A00);
                        continue;
                    case StringTreeSet.FLAG_PAYLOAD_UNIT /* 64 */:
                        C51142cw c51142cw3 = c51082cq.A04;
                        c51142cw3.A04 = A00(typedArrayObtainStyledAttributes, index2, c51142cw3.A04);
                        continue;
                    case 65:
                        int i4 = typedArrayObtainStyledAttributes.peekValue(index2).type;
                        c51082cq.A04.A0B = i4 == 3 ? typedArrayObtainStyledAttributes.getString(index2) : AbstractC51592df.A00[typedArrayObtainStyledAttributes.getInteger(index2, 0)];
                        continue;
                    case 66:
                        c51082cq.A04.A05 = typedArrayObtainStyledAttributes.getInt(index2, 0);
                        continue;
                    case 67:
                        C51142cw c51142cw4 = c51082cq.A04;
                        c51142cw4.A01 = typedArrayObtainStyledAttributes.getFloat(index2, c51142cw4.A01);
                        continue;
                    case 68:
                        C51532dZ c51532dZ4 = c51082cq.A05;
                        c51532dZ4.A01 = typedArrayObtainStyledAttributes.getFloat(index2, c51532dZ4.A01);
                        continue;
                    case 69:
                        c51082cq.A03.A07 = typedArrayObtainStyledAttributes.getFloat(index2, 1.0f);
                        continue;
                    case 70:
                        c51082cq.A03.A02 = typedArrayObtainStyledAttributes.getFloat(index2, 1.0f);
                        continue;
                    case 71:
                        Log.e("ConstraintSet", "CURRENTLY UNSUPPORTED");
                        continue;
                    case 72:
                        C51102cs c51102cs50 = c51082cq.A03;
                        c51102cs50.A0c = typedArrayObtainStyledAttributes.getInt(index2, c51102cs50.A0c);
                        continue;
                    case 73:
                        C51102cs c51102cs51 = c51082cq.A03;
                        c51102cs51.A0d = typedArrayObtainStyledAttributes.getDimensionPixelSize(index2, c51102cs51.A0d);
                        continue;
                    case 74:
                        c51082cq.A03.A0y = typedArrayObtainStyledAttributes.getString(index2);
                        continue;
                    case 75:
                        C51102cs c51102cs52 = c51082cq.A03;
                        c51102cs52.A13 = typedArrayObtainStyledAttributes.getBoolean(index2, c51102cs52.A13);
                        continue;
                    case 76:
                        C51142cw c51142cw5 = c51082cq.A04;
                        c51142cw5.A06 = typedArrayObtainStyledAttributes.getInt(index2, c51142cw5.A06);
                        continue;
                    case 77:
                        c51082cq.A03.A0x = typedArrayObtainStyledAttributes.getString(index2);
                        continue;
                    case 78:
                        C51532dZ c51532dZ5 = c51082cq.A05;
                        c51532dZ5.A02 = typedArrayObtainStyledAttributes.getInt(index2, c51532dZ5.A02);
                        continue;
                    case 79:
                        C51142cw c51142cw6 = c51082cq.A04;
                        c51142cw6.A00 = typedArrayObtainStyledAttributes.getFloat(index2, c51142cw6.A00);
                        continue;
                    case FrameTimingsObserver.SCREENSHOT_QUALITY /* 80 */:
                        C51102cs c51102cs53 = c51082cq.A03;
                        c51102cs53.A10 = typedArrayObtainStyledAttributes.getBoolean(index2, c51102cs53.A10);
                        continue;
                    case 81:
                        C51102cs c51102cs54 = c51082cq.A03;
                        c51102cs54.A0z = typedArrayObtainStyledAttributes.getBoolean(index2, c51102cs54.A0z);
                        continue;
                    case 82:
                        C51142cw c51142cw7 = c51082cq.A04;
                        c51142cw7.A03 = typedArrayObtainStyledAttributes.getInteger(index2, c51142cw7.A03);
                        continue;
                    case 83:
                        C51132cv c51132cv13 = c51082cq.A06;
                        c51132cv13.A0B = A00(typedArrayObtainStyledAttributes, index2, c51132cv13.A0B);
                        continue;
                    case 84:
                        C51142cw c51142cw8 = c51082cq.A04;
                        c51142cw8.A09 = typedArrayObtainStyledAttributes.getInteger(index2, c51142cw8.A09);
                        continue;
                    case 85:
                        C51142cw c51142cw9 = c51082cq.A04;
                        c51142cw9.A02 = typedArrayObtainStyledAttributes.getFloat(index2, c51142cw9.A02);
                        continue;
                    case 86:
                        TypedValue typedValuePeekValue2 = typedArrayObtainStyledAttributes.peekValue(index2);
                        if (typedValuePeekValue2.type == 1) {
                            c51142cw = c51082cq.A04;
                        } else {
                            int i5 = typedValuePeekValue2.type;
                            c51142cw = c51082cq.A04;
                            if (i5 == 3) {
                                String string2 = typedArrayObtainStyledAttributes.getString(index2);
                                c51142cw.A0A = string2;
                                if (string2.indexOf("/") > 0) {
                                }
                            } else {
                                typedArrayObtainStyledAttributes.getInteger(index2, c51142cw.A08);
                            }
                        }
                        c51142cw.A08 = typedArrayObtainStyledAttributes.getResourceId(index2, -1);
                        continue;
                    case 87:
                        str = "unused attribute 0x";
                        break;
                    case 88:
                    case 89:
                    case 90:
                    default:
                        str = "Unknown attribute 0x";
                        break;
                    case 91:
                        C51102cs c51102cs55 = c51082cq.A03;
                        c51102cs55.A0B = A00(typedArrayObtainStyledAttributes, index2, c51102cs55.A0B);
                        continue;
                    case 92:
                        C51102cs c51102cs56 = c51082cq.A03;
                        c51102cs56.A0A = A00(typedArrayObtainStyledAttributes, index2, c51102cs56.A0A);
                        continue;
                    case 93:
                        C51102cs c51102cs57 = c51082cq.A03;
                        c51102cs57.A08 = typedArrayObtainStyledAttributes.getDimensionPixelSize(index2, c51102cs57.A08);
                        continue;
                    case 94:
                        C51102cs c51102cs58 = c51082cq.A03;
                        c51102cs58.A0M = typedArrayObtainStyledAttributes.getDimensionPixelSize(index2, c51102cs58.A0M);
                        continue;
                    case 95:
                        A04(typedArrayObtainStyledAttributes, c51082cq.A03, index2, 0);
                        continue;
                    case 96:
                        A04(typedArrayObtainStyledAttributes, c51082cq.A03, index2, 1);
                        continue;
                    case 97:
                        C51102cs c51102cs59 = c51082cq.A03;
                        c51102cs59.A0h = typedArrayObtainStyledAttributes.getInt(index2, c51102cs59.A0h);
                        continue;
                }
                Log.w("ConstraintSet", AbstractC10410d4.A0P(str, Integer.toHexString(index2), "   ", sparseIntArray.get(index2)));
            }
            C51102cs c51102cs60 = c51082cq.A03;
            if (c51102cs60.A0y != null) {
                c51102cs60.A15 = null;
            }
        }
        typedArrayObtainStyledAttributes.recycle();
        return c51082cq;
    }

    /* JADX WARN: Removed duplicated region for block: B:16:0x0022  */
    /* JADX WARN: Removed duplicated region for block: B:20:0x002b  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static void A04(android.content.res.TypedArray r5, java.lang.Object r6, int r7, int r8) {
        /*
            Method dump skipped, instructions count: 372
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C51062co.A04(android.content.res.TypedArray, java.lang.Object, int, int):void");
    }

    public static void A05(C51092cr c51092cr, String str) {
        float fAbs = Float.NaN;
        int i = -1;
        if (str != null) {
            int length = str.length();
            int iIndexOf = str.indexOf(44);
            int i2 = 0;
            if (iIndexOf > 0 && iIndexOf < length - 1) {
                String strSubstring = str.substring(0, iIndexOf);
                if (strSubstring.equalsIgnoreCase("W")) {
                    i = 0;
                } else if (strSubstring.equalsIgnoreCase("H")) {
                    i = 1;
                }
                i2 = iIndexOf + 1;
            }
            int iIndexOf2 = str.indexOf(58);
            try {
                if (iIndexOf2 < 0 || iIndexOf2 >= length - 1) {
                    String strSubstring2 = str.substring(i2);
                    if (strSubstring2.length() > 0) {
                        fAbs = Float.parseFloat(strSubstring2);
                    }
                } else {
                    String strSubstring3 = str.substring(i2, iIndexOf2);
                    String strA0h = AnonymousClass000.A0h(str, iIndexOf2);
                    if (strSubstring3.length() > 0 && strA0h.length() > 0) {
                        float f = Float.parseFloat(strSubstring3);
                        float f2 = Float.parseFloat(strA0h);
                        if (f > 0.0f && f2 > 0.0f) {
                            fAbs = i == 1 ? Math.abs(f2 / f) : Math.abs(f / f2);
                        }
                    }
                }
            } catch (NumberFormatException unused) {
            }
        }
        c51092cr.A0z = str;
        c51092cr.A04 = fAbs;
        c51092cr.A0Z = i;
    }

    public static int[] A06(View view, String str) {
        int iA0B;
        String[] strArrSplit = str.split(InbandTelemetryBweEstimate.COMPACT_DEBUG_STR_DELIMITER_LEVEL_1);
        Context context = view.getContext();
        int length = strArrSplit.length;
        int[] iArr = new int[length];
        int i = 0;
        int i2 = 0;
        while (i < length) {
            String strA0k = AnonymousClass000.A0k(strArrSplit, i);
            try {
                iA0B = C48302Tg.class.getField(strA0k).getInt(null);
            } catch (Exception unused) {
                iA0B = 0;
            }
            if (iA0B == 0) {
                iA0B = context.getResources().getIdentifier(strA0k, "id", context.getPackageName());
            }
            if (iA0B == 0 && view.isInEditMode() && (view.getParent() instanceof ConstraintLayout)) {
                ConstraintLayout constraintLayout = (ConstraintLayout) view.getParent();
                HashMap<String, Integer> map = constraintLayout.A0D;
                Integer num = (map == null || !map.containsKey(strA0k)) ? null : constraintLayout.A0D.get(strA0k);
                if (num != null && (num instanceof Integer)) {
                    iA0B = AnonymousClass001.A0B(num);
                }
            }
            iArr[i2] = iA0B;
            i++;
            i2++;
        }
        return i2 != length ? Arrays.copyOf(iArr, i2) : iArr;
    }

    public final void A07(Context context, int i) {
        StringBuilder sbA0l;
        Object objA0c;
        C51152cx c51152cx;
        ViewGroup viewGroup = (ViewGroup) LayoutInflater.from(context).inflate(i, (ViewGroup) null);
        int childCount = viewGroup.getChildCount();
        HashMap<Integer, C51082cq> map = this.A00;
        map.clear();
        for (int i2 = 0; i2 < childCount; i2++) {
            View childAt = viewGroup.getChildAt(i2);
            C51092cr c51092cr = (C51092cr) childAt.getLayoutParams();
            int id = childAt.getId();
            if (id == -1) {
                throw AnonymousClass000.A0d("All children of ConstraintLayout must have ids to use ConstraintSet");
            }
            if (!map.containsKey(Integer.valueOf(id))) {
                map.put(Integer.valueOf(id), new C51082cq());
            }
            C51082cq c51082cq = (C51082cq) AnonymousClass001.A0a(map, id);
            if (c51082cq != null) {
                HashMap<String, C51152cx> map2 = this.A01;
                HashMap<String, C51152cx> mapA0w = AnonymousClass000.A0w();
                Class<?> cls = childAt.getClass();
                Iterator<String> it = map2.keySet().iterator();
                while (it.hasNext()) {
                    String strA0k = AnonymousClass001.A0k(it);
                    C51152cx c51152cx2 = map2.get(strA0k);
                    try {
                        if (strA0k.equals("BackgroundColor")) {
                            objA0c = Integer.valueOf(((ColorDrawable) childAt.getBackground()).getColor());
                            c51152cx = new C51152cx();
                            c51152cx.A07 = false;
                            c51152cx.A04 = c51152cx2.A04;
                            c51152cx.A03 = c51152cx2.A03;
                        } else {
                            objA0c = AnonymousClass000.A0c(childAt, cls.getMethod(AbstractC10410d4.A0G("getMap", strA0k), new Class[0]));
                            c51152cx = new C51152cx();
                            c51152cx.A07 = false;
                            c51152cx.A04 = c51152cx2.A04;
                            c51152cx.A03 = c51152cx2.A03;
                        }
                        C51152cx.A00(c51152cx, objA0c);
                        mapA0w.put(strA0k, c51152cx);
                    } catch (IllegalAccessException | InvocationTargetException e) {
                        e = e;
                        sbA0l = AnonymousClass001.A0r(" Custom Attribute \"", strA0k);
                        sbA0l.append("\" not found on ");
                        strA0k = cls.getName();
                        Log.e("TransitionLayout", AnonymousClass000.A0i(strA0k, sbA0l), e);
                    } catch (NoSuchMethodException e2) {
                        e = e2;
                        sbA0l = AnonymousClass000.A0l();
                        AnonymousClass001.A18(cls, sbA0l);
                        sbA0l.append(" must have a method ");
                        Log.e("TransitionLayout", AnonymousClass000.A0i(strA0k, sbA0l), e);
                    }
                }
                c51082cq.A02 = mapA0w;
                c51082cq.A00 = id;
                C51102cs c51102cs = c51082cq.A03;
                c51102cs.A0a = c51092cr.A0X;
                c51102cs.A0b = c51092cr.A0Y;
                c51102cs.A0k = c51092cr.A0p;
                c51102cs.A0l = c51092cr.A0q;
                c51102cs.A0r = c51092cr.A0u;
                c51102cs.A0q = c51092cr.A0t;
                c51102cs.A0E = c51092cr.A0G;
                c51102cs.A0D = c51092cr.A0F;
                c51102cs.A09 = c51092cr.A0C;
                c51102cs.A0B = c51092cr.A0E;
                c51102cs.A0A = c51092cr.A0D;
                c51102cs.A0n = c51092cr.A0r;
                c51102cs.A0o = c51092cr.A0s;
                c51102cs.A0L = c51092cr.A0M;
                c51102cs.A0K = c51092cr.A0L;
                c51102cs.A03 = c51092cr.A02;
                c51102cs.A05 = c51092cr.A09;
                c51102cs.A0w = c51092cr.A0z;
                c51102cs.A0F = c51092cr.A0H;
                c51102cs.A0G = c51092cr.A0I;
                c51102cs.A00 = c51092cr.A00;
                c51102cs.A0H = c51092cr.A0J;
                c51102cs.A0I = c51092cr.A0K;
                c51102cs.A0i = c51092cr.A0o;
                c51102cs.A01 = c51092cr.A01;
                c51102cs.A0T = c51092cr.A0U;
                c51102cs.A0U = c51092cr.A0V;
                c51102cs.A0g = ((ViewGroup.LayoutParams) c51092cr).width;
                c51102cs.A0e = ((ViewGroup.LayoutParams) c51092cr).height;
                c51102cs.A0Z = ((ViewGroup.MarginLayoutParams) c51092cr).leftMargin;
                c51102cs.A0j = ((ViewGroup.MarginLayoutParams) c51092cr).rightMargin;
                c51102cs.A0p = ((ViewGroup.MarginLayoutParams) c51092cr).topMargin;
                c51102cs.A0C = ((ViewGroup.MarginLayoutParams) c51092cr).bottomMargin;
                c51102cs.A08 = c51092cr.A0B;
                c51102cs.A06 = c51092cr.A0A;
                c51102cs.A04 = c51092cr.A03;
                c51102cs.A0s = c51092cr.A0v;
                c51102cs.A0Y = c51092cr.A0W;
                c51102cs.A10 = c51092cr.A11;
                c51102cs.A0z = c51092cr.A10;
                c51102cs.A0t = c51092cr.A0j;
                c51102cs.A0V = c51092cr.A0i;
                c51102cs.A0u = c51092cr.A0l;
                c51102cs.A0W = c51092cr.A0k;
                c51102cs.A0v = c51092cr.A0n;
                c51102cs.A0X = c51092cr.A0m;
                c51102cs.A07 = c51092cr.A08;
                c51102cs.A02 = c51092cr.A07;
                c51102cs.A0x = c51092cr.A0y;
                c51102cs.A0S = c51092cr.A0T;
                c51102cs.A0N = c51092cr.A0O;
                c51102cs.A0P = c51092cr.A0Q;
                c51102cs.A0Q = c51092cr.A0R;
                c51102cs.A0R = c51092cr.A0S;
                c51102cs.A0O = c51092cr.A0P;
                c51102cs.A0M = c51092cr.A0N;
                c51102cs.A0h = c51092cr.A0w;
                c51102cs.A0J = c51092cr.getMarginEnd();
                c51102cs.A0m = c51092cr.getMarginStart();
                C51532dZ c51532dZ = c51082cq.A05;
                c51532dZ.A03 = childAt.getVisibility();
                c51532dZ.A00 = childAt.getAlpha();
                C51132cv c51132cv = c51082cq.A06;
                c51132cv.A01 = childAt.getRotation();
                c51132cv.A02 = childAt.getRotationX();
                c51132cv.A03 = childAt.getRotationY();
                c51132cv.A04 = childAt.getScaleX();
                c51132cv.A05 = childAt.getScaleY();
                float pivotX = childAt.getPivotX();
                float pivotY = childAt.getPivotY();
                if (pivotX != 0.0d || pivotY != 0.0d) {
                    c51132cv.A06 = pivotX;
                    c51132cv.A07 = pivotY;
                }
                c51132cv.A08 = childAt.getTranslationX();
                c51132cv.A09 = childAt.getTranslationY();
                c51132cv.A0A = childAt.getTranslationZ();
                if (c51132cv.A0C) {
                    c51132cv.A00 = childAt.getElevation();
                }
                if (childAt instanceof Barrier) {
                    Barrier barrier = (Barrier) childAt;
                    C51102cs c51102cs2 = c51082cq.A03;
                    c51102cs2.A13 = barrier.A01.A02;
                    c51102cs2.A15 = barrier.getReferencedIds();
                    c51102cs2.A0c = barrier.A00;
                    c51102cs2.A0d = barrier.A01.A01;
                }
            }
        }
    }
}
