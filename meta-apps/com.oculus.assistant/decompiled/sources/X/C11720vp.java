package X;

import com.facebook.assistant.oacr.OacrConstants;
import java.lang.reflect.Array;
import java.text.BreakIterator;
import java.util.Collections;
import java.util.Iterator;
import java.util.List;
import java.util.Map;

/* renamed from: X.0vp, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C11720vp {
    public double A00;
    public double A01;
    public String A02 = OacrConstants.AUTO_SPEECH_DOMAIN;
    public Map A03 = Collections.synchronizedMap(AnonymousClass000.A0T());

    public final void A00(String str, List list) {
        this.A02 = str;
        this.A03 = Collections.synchronizedMap(AnonymousClass000.A0T());
        Iterator it = list.iterator();
        while (it.hasNext()) {
            String A0K = AnonymousClass000.A0K(it);
            BreakIterator characterInstance = BreakIterator.getCharacterInstance();
            characterInstance.setText(A0K);
            int last = characterInstance.last();
            double[][] dArr = (double[][]) Array.newInstance((Class<?>) double.class, 11, last + 1);
            int i = 0;
            do {
                dArr[i][0] = i * this.A01;
                i++;
            } while (i <= 10);
            for (int i2 = 0; i2 <= last; i2++) {
                dArr[0][i2] = i2 * this.A00;
            }
            this.A03.put(A0K, dArr);
        }
    }

    public C11720vp(double d, double d2) {
        this.A00 = d;
        this.A01 = d2;
    }
}
