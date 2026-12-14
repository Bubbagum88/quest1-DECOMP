package kotlin;

import com.fasterxml.jackson.databind.annotation.JacksonStdImpl;
import java.lang.annotation.Annotation;

/* renamed from: X.1Gg, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1Gg {
    public static void A01(Object obj) {
        C2h2 c2h2 = (C2h2) obj;
        if (c2h2 != null) {
            c2h2.close();
        }
    }

    public static Annotation A00(Object obj) {
        return obj.getClass().getAnnotation(JacksonStdImpl.class);
    }
}
