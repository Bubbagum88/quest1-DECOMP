package kotlin;

import com.facebook.internal.Validate;
import java.util.Collections;
import java.util.HashSet;
import java.util.Set;

/* renamed from: X.1nV, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1nV {
    public static final Set<String> A00 = Collections.unmodifiableSet(new HashSet<String>() { // from class: X.1nW
        {
            add("ads_management");
            add("create_event");
            add("rsvp_event");
        }
    });
    public static volatile C1nV A01;

    public static C1nV A00() {
        if (A01 == null) {
            synchronized (C1nV.class) {
                if (A01 == null) {
                    A01 = new C1nV();
                }
            }
        }
        return A01;
    }

    public C1nV() {
        Validate.sdkInitialized();
    }
}
