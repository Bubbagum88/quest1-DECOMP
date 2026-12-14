package com.facebook.messengervr.mca;

import com.facebook.proguard.annotations.DoNotStripAny;
import java.util.Map;
import kotlin.C070316u;

@DoNotStripAny
/* loaded from: classes2.dex */
public class MailboxMessengerVrJNI {
    public static final native Object dispatchOIJJOOZZZZ(int i, int i2, long j, long j2, Object obj, Object obj2, boolean z, boolean z2, boolean z3, boolean z4);

    public static final native void dispatchVIJJOOO(int i, int i2, long j, long j2, Object obj, Object obj2, Object obj3);

    public static final native void dispatchVIJOO(int i, int i2, long j, Object obj, Object obj2);

    public static final native void dispatchVIOO(int i, int i2, Object obj, Object obj2);

    public static final native void dispatchVIOOOOOOOOOZZ(int i, int i2, Object obj, Object obj2, Object obj3, Object obj4, Object obj5, Object obj6, Object obj7, Object obj8, Object obj9, boolean z, boolean z2);

    public static final native void dispatchVIOOOZZ(int i, int i2, Object obj, Object obj2, Object obj3, boolean z, boolean z2);

    public static final native void dispatchVO(int i, Object obj);

    public static final native void dispatchVOO(int i, Object obj, Object obj2);

    public static final native Map<String, Object> getHeaderFields(int i);

    static {
        C070316u.A08("mailboxmessengervrjni");
    }
}
