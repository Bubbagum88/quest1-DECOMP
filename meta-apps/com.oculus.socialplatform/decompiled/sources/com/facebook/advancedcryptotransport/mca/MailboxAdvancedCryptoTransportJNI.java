package com.facebook.advancedcryptotransport.mca;

import com.facebook.proguard.annotations.DoNotStripAny;
import java.util.Map;
import kotlin.C070316u;

@DoNotStripAny
/* loaded from: classes2.dex */
public class MailboxAdvancedCryptoTransportJNI {
    public static final native Object dispatchOO(int i, Object obj);

    public static final native void dispatchVIIJOO(int i, int i2, int i3, long j, Object obj, Object obj2);

    public static final native void dispatchVIIJOOO(int i, int i2, int i3, long j, Object obj, Object obj2, Object obj3);

    public static final native void dispatchVIIJOOOOO(int i, int i2, int i3, long j, Object obj, Object obj2, Object obj3, Object obj4, Object obj5);

    public static final native void dispatchVIIJOOOOOO(int i, int i2, int i3, long j, Object obj, Object obj2, Object obj3, Object obj4, Object obj5, Object obj6);

    public static final native void dispatchVIIJOOOZ(int i, int i2, int i3, long j, Object obj, Object obj2, Object obj3, boolean z);

    public static final native void dispatchVIJOO(int i, int i2, long j, Object obj, Object obj2);

    public static final native void dispatchVIJOOO(int i, int i2, long j, Object obj, Object obj2, Object obj3);

    public static final native void dispatchVIOO(int i, int i2, Object obj, Object obj2);

    public static final native void dispatchVJOO(int i, long j, Object obj, Object obj2);

    public static final native void dispatchVJOOO(int i, long j, Object obj, Object obj2, Object obj3);

    public static final native void dispatchVOO(int i, Object obj, Object obj2);

    public static final native void dispatchVOOO(int i, Object obj, Object obj2, Object obj3);

    public static final native void dispatchVOOOO(int i, Object obj, Object obj2, Object obj3, Object obj4);

    public static final native void dispatchVOOOOOOOOOOOOOOOOOOOOOOOZZZZZZZZZZZZ(int i, Object obj, Object obj2, Object obj3, Object obj4, Object obj5, Object obj6, Object obj7, Object obj8, Object obj9, Object obj10, Object obj11, Object obj12, Object obj13, Object obj14, Object obj15, Object obj16, Object obj17, Object obj18, Object obj19, Object obj20, Object obj21, Object obj22, Object obj23, boolean z, boolean z2, boolean z3, boolean z4, boolean z5, boolean z6, boolean z7, boolean z8, boolean z9, boolean z10, boolean z11, boolean z12);

    public static final native void dispatchVOZ(int i, Object obj, boolean z);

    public static final native Map<String, Object> getHeaderFields(int i);

    static {
        C070316u.A08("mailboxadvancedcryptotransportjni");
    }
}
