package com.facebook.experiment.mca;

import com.facebook.soloader.SoLoader;
import java.util.List;

/* loaded from: classes2.dex */
public class MailboxExperimentJNI {
    public static final native int dispatchIIO(int i, int i2, Object obj);

    public static final native void dispatchVOOOOO(int i, Object obj, Object obj2, Object obj3, Object obj4, Object obj5);

    public static final native List getHeaderFields(int i);

    static {
        SoLoader.loadLibrary("mailboxexperimentjni");
    }
}
