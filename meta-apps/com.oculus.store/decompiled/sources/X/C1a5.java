package X;

import android.content.res.ColorStateList;
import android.content.res.Resources;
import android.util.Log;
import android.util.SparseArray;
import android.util.TypedValue;
import java.io.IOException;
import java.util.WeakHashMap;
import org.xmlpull.v1.XmlPullParser;
import org.xmlpull.v1.XmlPullParserException;

/* renamed from: X.1a5, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class C1a5 {
    public static final ThreadLocal<TypedValue> A01 = new ThreadLocal<>();
    public static final WeakHashMap<C28641a6, SparseArray<C28651a7>> A02 = new WeakHashMap<>(0);
    public static final Object A00 = new Object();

    public static ColorStateList A00(Resources.Theme theme, Resources resources, int i) throws Resources.NotFoundException {
        WeakHashMap<C28641a6, SparseArray<C28651a7>> weakHashMap;
        ColorStateList colorStateList;
        C28651a7 c28651a7;
        Resources.Theme theme2;
        C28641a6 c28641a6 = new C28641a6(theme, resources);
        Object obj = A00;
        synchronized (obj) {
            weakHashMap = A02;
            SparseArray<C28651a7> sparseArray = weakHashMap.get(c28641a6);
            if (sparseArray == null || sparseArray.size() <= 0 || (c28651a7 = sparseArray.get(i)) == null) {
                colorStateList = null;
            } else if (!c28651a7.A02.equals(c28641a6.A01.getConfiguration()) || (!((theme2 = c28641a6.A00) == null && c28651a7.A00 == 0) && (theme2 == null || c28651a7.A00 != theme2.hashCode()))) {
                sparseArray.remove(i);
                colorStateList = null;
            } else {
                colorStateList = c28651a7.A01;
            }
        }
        if (colorStateList != null) {
            return colorStateList;
        }
        ThreadLocal<TypedValue> threadLocal = A01;
        TypedValue typedValue = threadLocal.get();
        if (typedValue == null) {
            typedValue = new TypedValue();
            threadLocal.set(typedValue);
        }
        resources.getValue(i, typedValue, true);
        int i2 = typedValue.type;
        ColorStateList colorStateListA00 = null;
        if (!(i2 >= 28 && i2 <= 31)) {
            try {
                colorStateListA00 = AbstractC41841zX.A00(theme, resources, resources.getXml(i));
            } catch (Exception e) {
                Log.w("ResourcesCompat", "Failed to inflate ColorStateList, leaving it to the framework", e);
            }
        }
        if (colorStateListA00 == null) {
            return resources.getColorStateList(i, theme);
        }
        synchronized (obj) {
            SparseArray<C28651a7> sparseArrayA0K = weakHashMap.get(c28641a6);
            if (sparseArrayA0K == null) {
                sparseArrayA0K = AnonymousClass000.A0K();
                weakHashMap.put(c28641a6, sparseArrayA0K);
            }
            sparseArrayA0K.append(i, new C28651a7(colorStateListA00, c28641a6.A01.getConfiguration(), theme));
        }
        return colorStateListA00;
    }

    /* JADX WARN: Removed duplicated region for block: B:12:0x0051 A[ADDED_TO_REGION] */
    /* JADX WARN: Removed duplicated region for block: B:140:0x0312  */
    /* JADX WARN: Type inference failed for: r8v3, types: [java.util.AbstractCollection, java.util.ArrayList] */
    /* JADX WARN: Type inference failed for: r8v4 */
    /* JADX WARN: Type inference failed for: r8v5, types: [java.util.List] */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static android.graphics.Typeface A01(android.content.Context r36, android.util.TypedValue r37, X.C2I8 r38, int r39, int r40, boolean r41) throws org.xmlpull.v1.XmlPullParserException, java.lang.IllegalAccessException, android.content.res.Resources.NotFoundException, java.io.IOException, java.lang.IllegalArgumentException, java.lang.reflect.InvocationTargetException {
        /*
            Method dump skipped, instructions count: 838
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C1a5.A01(android.content.Context, android.util.TypedValue, X.2I8, int, int, boolean):android.graphics.Typeface");
    }

    public static void A02(XmlPullParser xmlPullParser) throws XmlPullParserException, IOException {
        int i = 1;
        while (true) {
            int next = xmlPullParser.next();
            if (next == 2) {
                i++;
            } else if (next == 3) {
                i--;
            } else {
                continue;
            }
            if (i <= 0) {
                return;
            }
        }
    }
}
