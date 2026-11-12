package X;

import android.text.InputFilter;
import android.text.method.PasswordTransformationMethod;
import android.text.method.TransformationMethod;
import android.util.SparseArray;
import android.widget.TextView;

/* renamed from: X.2Mh, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractC46732Mh {
    public final TransformationMethod A00(TransformationMethod transformationMethod) {
        if (this instanceof C2KG) {
            return C45232Dq.A08 != null ? ((C2KG) this).A00.A00(transformationMethod) : transformationMethod;
        }
        return ((C2J2) this).A00 ? ((transformationMethod instanceof C2KB) || (transformationMethod instanceof PasswordTransformationMethod)) ? transformationMethod : new C2KB(transformationMethod) : transformationMethod instanceof C2KB ? ((C2KB) transformationMethod).A00 : transformationMethod;
    }

    public final void A01(boolean z) {
        if (this instanceof C2KG) {
            C2KG c2kg = (C2KG) this;
            if (C45232Dq.A08 != null) {
                c2kg.A00.A01(z);
                return;
            }
            return;
        }
        C2J2 c2j2 = (C2J2) this;
        if (z) {
            TextView textView = c2j2.A01;
            textView.setTransformationMethod(c2j2.A00(textView.getTransformationMethod()));
        }
    }

    public final void A02(boolean z) {
        if (!(this instanceof C2KG)) {
            C2J2 c2j2 = (C2J2) this;
            c2j2.A00 = z;
            TextView textView = c2j2.A01;
            textView.setTransformationMethod(c2j2.A00(textView.getTransformationMethod()));
            textView.setFilters(c2j2.A03(textView.getFilters()));
            return;
        }
        C2KG c2kg = (C2KG) this;
        boolean z2 = !(C45232Dq.A08 != null);
        C2J2 c2j22 = c2kg.A00;
        if (z2) {
            c2j22.A00 = z;
        } else {
            c2j22.A02(z);
        }
    }

    public final InputFilter[] A03(InputFilter[] inputFilterArr) {
        int length;
        if (this instanceof C2KG) {
            return C45232Dq.A08 != null ? ((C2KG) this).A00.A03(inputFilterArr) : inputFilterArr;
        }
        C2J2 c2j2 = (C2J2) this;
        if (c2j2.A00) {
            int length2 = inputFilterArr.length;
            for (InputFilter inputFilter : inputFilterArr) {
                if (inputFilter == c2j2.A02) {
                    return inputFilterArr;
                }
            }
            InputFilter[] inputFilterArr2 = new InputFilter[length2 + 1];
            System.arraycopy(inputFilterArr, 0, inputFilterArr2, 0, length2);
            inputFilterArr2[length2] = c2j2.A02;
            return inputFilterArr2;
        }
        SparseArray sparseArray = new SparseArray(1);
        int i = 0;
        while (true) {
            length = inputFilterArr.length;
            if (i >= length) {
                break;
            }
            InputFilter inputFilter2 = inputFilterArr[i];
            if (inputFilter2 instanceof C2E3) {
                sparseArray.put(i, inputFilter2);
            }
            i++;
        }
        if (sparseArray.size() == 0) {
            return inputFilterArr;
        }
        InputFilter[] inputFilterArr3 = new InputFilter[length - sparseArray.size()];
        int i2 = 0;
        for (int i3 = 0; i3 < length; i3++) {
            if (sparseArray.indexOfKey(i3) < 0) {
                inputFilterArr3[i2] = inputFilterArr[i3];
                i2++;
            }
        }
        return inputFilterArr3;
    }
}
