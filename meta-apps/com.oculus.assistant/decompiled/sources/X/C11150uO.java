package X;

import androidx.recyclerview.widget.RecyclerView;
import com.facebook.assistant.clientplatform.keyboard.basicmodeltypeahead.ModelState;
import com.facebook.assistant.oacr.OacrConstants;
import java.util.ArrayList;
import java.util.Arrays;
import org.pytorch.IValue;

/* renamed from: X.0uO, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C11150uO {
    public static void A01(ModelState modelState, C10990tu c10990tu, String str, IValue[] iValueArr) {
        float[] dataAsFloatArray = iValueArr[0].toTensor().getDataAsFloatArray();
        if (c10990tu.A00.A04 == 4) {
            int length = dataAsFloatArray.length;
            float[] fArr = (float[]) dataAsFloatArray.clone();
            Arrays.sort(fArr);
            float f = fArr[length - 1];
            float[] fArr2 = new float[length];
            for (int i = 0; i < length; i++) {
                fArr2[i] = (float) Math.pow(2.718281828459045d, dataAsFloatArray[i] - f);
            }
            float f2 = RecyclerView.DECELERATION_RATE;
            for (int i2 = 0; i2 < length; i2++) {
                f2 += fArr2[i2];
            }
            dataAsFloatArray = new float[length];
            for (int i3 = 0; i3 < length; i3++) {
                dataAsFloatArray[i3] = fArr2[i3] / f2;
            }
        }
        synchronized (modelState) {
            modelState.A03 = dataAsFloatArray;
        }
        IValue iValue = iValueArr[2];
        synchronized (modelState) {
            if (!C0S9.A1N(2, iValue.mTypeCode)) {
                C0LX.A0J("com.facebook.assistant.clientplatform.keyboard.basicmodeltypeahead.ModelState", "Expected Cell State IValue to be of type tensor");
            }
            modelState.A01 = iValue;
        }
        IValue iValue2 = iValueArr[1];
        synchronized (modelState) {
            if (!C0S9.A1N(2, iValue2.mTypeCode)) {
                C0LX.A0J("com.facebook.assistant.clientplatform.keyboard.basicmodeltypeahead.ModelState", "Expected Hidden State IValue to be of type tensor");
            }
            modelState.A02 = iValue2;
        }
        synchronized (modelState) {
            modelState.A00 = str;
        }
    }

    public static IValue A00(String str, String str2, boolean z) {
        if (z && str2 != null) {
            ArrayList arrayList = new ArrayList(Arrays.asList(str.substring(C10630ss.A00(str2)).split("\\s+")));
            arrayList.add(0, "__BEGIN_OF_SENTENCE__");
            str = arrayList.size() > 1 ? ((String) arrayList.get(arrayList.size() - 1)).trim() : OacrConstants.AUTO_SPEECH_DOMAIN;
        }
        return IValue.from(AnonymousClass000.A0G("\u0000", AnonymousClass000.A0N(str)));
    }

    public static IValue[] A02(ModelState modelState, C10990tu c10990tu, IValue iValue, IValue iValue2, C11340us c11340us, boolean z) {
        IValue iValue3;
        IValue iValue4;
        String str;
        int i;
        long nanoTime = System.nanoTime();
        synchronized (modelState) {
            iValue3 = modelState.A02;
        }
        synchronized (modelState) {
            iValue4 = modelState.A01;
        }
        IValue[] tuple = c11340us.A00.forward(iValue, iValue3, iValue4, iValue2).toTuple();
        long nanoTime2 = System.nanoTime() - nanoTime;
        C0sQ c0sQ = c10990tu.A00;
        if (z) {
            str = c0sQ.A0C;
            i = (int) c0sQ.A05;
        } else {
            str = c0sQ.A0L;
            i = c0sQ.A04;
        }
        C0TG.A00().A05(new C11450v6(str, i, nanoTime2, z));
        return tuple == null ? new IValue[0] : tuple;
    }
}
