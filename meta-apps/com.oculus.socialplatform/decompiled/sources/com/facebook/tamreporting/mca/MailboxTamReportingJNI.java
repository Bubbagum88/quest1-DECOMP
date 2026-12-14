package com.facebook.tamreporting.mca;

import com.facebook.proguard.annotations.DoNotStripAny;
import java.util.Map;
import kotlin.C070316u;

@DoNotStripAny
/* loaded from: classes2.dex */
public class MailboxTamReportingJNI {
    public static final native void dispatchVIJJOOOOOO(int i, int i2, long j, long j2, Object obj, Object obj2, Object obj3, Object obj4, Object obj5, Object obj6);

    public static final native void dispatchVIJJOOOOOOO(int i, int i2, long j, long j2, Object obj, Object obj2, Object obj3, Object obj4, Object obj5, Object obj6, Object obj7);

    public static final native void dispatchVIJOO(int i, int i2, long j, Object obj, Object obj2);

    public static final native void dispatchVIOO(int i, int i2, Object obj, Object obj2);

    public static final native void dispatchVJJOOOOO(int i, long j, long j2, Object obj, Object obj2, Object obj3, Object obj4, Object obj5);

    public static final native void dispatchVJOO(int i, long j, Object obj, Object obj2);

    public static final native void dispatchVJOOOO(int i, long j, Object obj, Object obj2, Object obj3, Object obj4);

    public static final native void dispatchVOOOOO(int i, Object obj, Object obj2, Object obj3, Object obj4, Object obj5);

    public static final native Map<String, Object> getHeaderFields(int i);

    static {
        C070316u.A08("mailboxtamreportingjni");
    }
}
