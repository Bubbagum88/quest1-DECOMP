package X;

import android.content.Context;
import android.content.SharedPreferences;
import java.io.EOFException;
import java.io.IOException;
import java.io.StringReader;
import java.util.Collections;
import java.util.Map;

/* renamed from: X.0yz, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C12440yz {
    public C11240ua A00;
    public final SharedPreferences A01;
    public final Map A02 = Collections.synchronizedMap(AnonymousClass000.A0T());

    /* JADX WARN: Multi-variable type inference failed */
    /* JADX WARN: Type inference failed for: r0v9, types: [X.0z1] */
    /* JADX WARN: Type inference failed for: r4v1, types: [X.0z1, java.lang.Throwable] */
    /* JADX WARN: Type inference failed for: r5v1 */
    /* JADX WARN: Type inference failed for: r5v2 */
    /* JADX WARN: Type inference failed for: r5v7, types: [java.lang.Object] */
    public C12440yz(Context context) {
        int i;
        Class cls;
        Object obj;
        SharedPreferences sharedPreferences = context.getSharedPreferences("CustomDictionaryListener", 0);
        this.A01 = sharedPreferences;
        final Throwable th = null;
        String string = sharedPreferences.getString("frequency_custom_dictionary", null);
        if (string != null) {
            try {
                C130311m c130311m = new C130311m();
                cls = C11310up[].class;
                C11W c11w = new C11W(new StringReader(string));
                c11w.A09 = false;
                ?? r5 = 1;
                c11w.A09 = true;
                try {
                    try {
                        try {
                            try {
                                c11w.A0F();
                                r5 = C131211w.A00(c130311m, cls).A01(c11w);
                                obj = r5;
                            } catch (IOException e) {
                                throw new C12K(e);
                            }
                        } catch (IllegalStateException e2) {
                            throw new C12K(e2);
                        }
                    } catch (EOFException e3) {
                        if (r5 == 0) {
                            throw new C12K(e3);
                        }
                        obj = null;
                    } catch (AssertionError e4) {
                        throw C0SA.A0F(AnonymousClass002.A02("AssertionError (GSON 2.8.5): ", e4.getMessage()));
                    }
                    c11w.A09 = false;
                    if (obj != null) {
                        try {
                            if (c11w.A0F() != AnonymousClass001.A0P) {
                                throw new C12L("JSON document was not fully consumed.");
                            }
                        } catch (C12460z4 e5) {
                            throw new C12K(e5);
                        } catch (IOException e6) {
                            throw new C12L(e6);
                        }
                    }
                    Class<C11310up[]> cls2 = (Class) C10j.A00.get(cls);
                    for (C11310up c11310up : (cls2 != null ? cls2 : C11310up[].class).cast(obj)) {
                        this.A02.put(c11310up.A02, c11310up);
                    }
                    return;
                } catch (Throwable th2) {
                    c11w.A09 = false;
                    throw th2;
                }
            } catch (Exception e7) {
                C12450z0 c12450z0 = C0z3.A00;
                ?? r4 = new Exception(e7) { // from class: X.0z1
                };
                synchronized (c12450z0) {
                    Map map = c12450z0.A01;
                    Integer num = (Integer) map.get("CustomDictionaryListener");
                    if (num != null) {
                        int intValue = num.intValue();
                        i = intValue < 5 ? intValue + 1 : 1;
                        C0LX.A0V("SoftError", "%s %s", "CustomDictionaryListener", "Unable to deserialize user dictionary, abandoning");
                        C0LX.A0O("SoftError", r4.toString(), r4);
                    }
                    C0SA.A0b("CustomDictionaryListener", map, i);
                    C0z2 c0z2 = c12450z0.A00;
                    C0LX.A0J("SoftError", "SoftErrorReporter not initialized.");
                    if (c0z2.A00 == null) {
                        c0z2.A00 = new Exception(th) { // from class: X.0z1
                        };
                    }
                    C0LX.A0V("SoftError", "%s %s", "CustomDictionaryListener", "Unable to deserialize user dictionary, abandoning");
                    C0LX.A0O("SoftError", r4.toString(), r4);
                }
            }
        }
        C0LX.A0H("CustomDictionaryListener", "No dictionary found when reading from shared preferences.");
    }
}
