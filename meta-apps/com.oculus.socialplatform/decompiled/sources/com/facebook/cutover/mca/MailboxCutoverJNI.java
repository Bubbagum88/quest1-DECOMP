package com.facebook.cutover.mca;

import com.facebook.proguard.annotations.DoNotStripAny;
import java.util.Map;
import kotlin.C070316u;

@DoNotStripAny
/* loaded from: classes2.dex */
public class MailboxCutoverJNI {
    public static final native void dispatchVJOO(int i, long j, Object obj, Object obj2);

    public static final native void dispatchVJOOO(int i, long j, Object obj, Object obj2, Object obj3);

    public static final native void dispatchVJOOOZ(int i, long j, Object obj, Object obj2, Object obj3, boolean z);

    public static final native void dispatchVJOOZ(int i, long j, Object obj, Object obj2, boolean z);

    public static final native void dispatchVOOO(int i, Object obj, Object obj2, Object obj3);

    public static final native Map<String, Object> getHeaderFields(int i);

    static {
        C070316u.A08("mailboxcutoverjni");
    }
}
