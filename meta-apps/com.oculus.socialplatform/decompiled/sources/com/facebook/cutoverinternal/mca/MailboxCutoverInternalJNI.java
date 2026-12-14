package com.facebook.cutoverinternal.mca;

import com.facebook.proguard.annotations.DoNotStripAny;
import java.util.Map;
import kotlin.C070316u;

@DoNotStripAny
/* loaded from: classes2.dex */
public class MailboxCutoverInternalJNI {
    public static final native void dispatchVJOO(int i, long j, Object obj, Object obj2);

    public static final native Map<String, Object> getHeaderFields(int i);

    static {
        C070316u.A08("mailboxcutoverinternaljni");
    }
}
