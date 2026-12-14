package com.facebook.papaya.client.platform;

import X.AnonymousClass000;
import X.AnonymousClass002;
import com.facebook.redex.IDxTFactoryShape12S0000000_1;
import java.util.concurrent.Executors;
import java.util.concurrent.ScheduledExecutorService;

/* loaded from: classes2.dex */
public class PlatformThreadUtil {
    public static ScheduledExecutorService createExecutor(String str) {
        if (str.equals("scheduling_thread")) {
            return Executors.newSingleThreadScheduledExecutor(new IDxTFactoryShape12S0000000_1(0));
        }
        if (str.equals("random_thread")) {
            return Executors.newScheduledThreadPool(5, new IDxTFactoryShape12S0000000_1(1));
        }
        throw AnonymousClass000.A09(AnonymousClass002.A02("No executor for type ", str));
    }
}
