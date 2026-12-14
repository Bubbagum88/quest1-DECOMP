package com.facebook.experiment.mca;

import com.facebook.proguard.annotations.DoNotStripAny;
import java.util.Map;
import kotlin.C070316u;

@DoNotStripAny
/* loaded from: classes2.dex */
public class MailboxExperimentJNI {
    public static final native int dispatchIIO(int i, int i2, Object obj);

    public static final native void dispatchVOOOOO(int i, Object obj, Object obj2, Object obj3, Object obj4, Object obj5);

    public static final native Map<String, Object> getHeaderFields(int i);

    static {
        C070316u.A08("mailboxexperimentjni");
    }
}
