package com.facebook.shim.mca;

import com.facebook.proguard.annotations.DoNotStripAny;
import java.util.Map;
import kotlin.C070316u;

@DoNotStripAny
/* loaded from: classes2.dex */
public class MailboxShimJNI {
    public static final native void dispatchVIIIJJJOOOOOOZZ(int i, int i2, int i3, int i4, long j, long j2, long j3, Object obj, Object obj2, Object obj3, Object obj4, Object obj5, Object obj6, boolean z, boolean z2);

    public static final native void dispatchVIIJJJOOOOOOOOZZ(int i, int i2, int i3, long j, long j2, long j3, Object obj, Object obj2, Object obj3, Object obj4, Object obj5, Object obj6, Object obj7, Object obj8, boolean z, boolean z2);

    public static final native void dispatchVIIJJJOOOOOOZ(int i, int i2, int i3, long j, long j2, long j3, Object obj, Object obj2, Object obj3, Object obj4, Object obj5, Object obj6, boolean z);

    public static final native void dispatchVIIJJOO(int i, int i2, int i3, long j, long j2, Object obj, Object obj2);

    public static final native void dispatchVIIOOO(int i, int i2, int i3, Object obj, Object obj2, Object obj3);

    public static final native void dispatchVIJJJJOOOOOZ(int i, int i2, long j, long j2, long j3, long j4, Object obj, Object obj2, Object obj3, Object obj4, Object obj5, boolean z);

    public static final native void dispatchVIOOOOOZZ(int i, int i2, Object obj, Object obj2, Object obj3, Object obj4, Object obj5, boolean z, boolean z2);

    public static final native void dispatchVJJJJOOOOZ(int i, long j, long j2, long j3, long j4, Object obj, Object obj2, Object obj3, Object obj4, boolean z);

    public static final native void dispatchVJJJOO(int i, long j, long j2, long j3, Object obj, Object obj2);

    public static final native void dispatchVJJJOOO(int i, long j, long j2, long j3, Object obj, Object obj2, Object obj3);

    public static final native void dispatchVJJJOOOO(int i, long j, long j2, long j3, Object obj, Object obj2, Object obj3, Object obj4);

    public static final native void dispatchVJJOO(int i, long j, long j2, Object obj, Object obj2);

    public static final native void dispatchVJJOOO(int i, long j, long j2, Object obj, Object obj2, Object obj3);

    public static final native void dispatchVJJOOOO(int i, long j, long j2, Object obj, Object obj2, Object obj3, Object obj4);

    public static final native void dispatchVJJOOOOO(int i, long j, long j2, Object obj, Object obj2, Object obj3, Object obj4, Object obj5);

    public static final native void dispatchVJJOOZ(int i, long j, long j2, Object obj, Object obj2, boolean z);

    public static final native void dispatchVJOO(int i, long j, Object obj, Object obj2);

    public static final native void dispatchVJOOO(int i, long j, Object obj, Object obj2, Object obj3);

    public static final native void dispatchVJOOOZ(int i, long j, Object obj, Object obj2, Object obj3, boolean z);

    public static final native void dispatchVJOOZ(int i, long j, Object obj, Object obj2, boolean z);

    public static final native void dispatchVOO(int i, Object obj, Object obj2);

    public static final native void dispatchVOOO(int i, Object obj, Object obj2, Object obj3);

    public static final native void dispatchVOOOO(int i, Object obj, Object obj2, Object obj3, Object obj4);

    public static final native void dispatchVOOOOO(int i, Object obj, Object obj2, Object obj3, Object obj4, Object obj5);

    public static final native void dispatchVOOOOZ(int i, Object obj, Object obj2, Object obj3, Object obj4, boolean z);

    public static final native void dispatchVOOOOZZ(int i, Object obj, Object obj2, Object obj3, Object obj4, boolean z, boolean z2);

    public static final native Map<String, Object> getHeaderFields(int i);

    static {
        C070316u.A08("mailboxshimjni");
    }
}
