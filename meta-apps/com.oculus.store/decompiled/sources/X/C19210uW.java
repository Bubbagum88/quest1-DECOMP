package X;

import android.app.admin.DevicePolicyManager;
import android.content.ComponentName;
import android.content.Context;
import java.util.Collections;
import java.util.HashMap;
import java.util.HashSet;
import java.util.Iterator;
import java.util.List;

/* renamed from: X.0uW, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C19210uW {
    public final DevicePolicyManager A00;
    public final Context A01;

    public C19210uW(Context context) {
        this.A01 = context;
        this.A00 = (DevicePolicyManager) context.getSystemService("device_policy");
    }

    public static final ComponentName A00(C19210uW c19210uW) {
        DevicePolicyManager devicePolicyManager = c19210uW.A00;
        List<ComponentName> activeAdmins = devicePolicyManager.getActiveAdmins();
        if (activeAdmins != null) {
            for (ComponentName componentName : activeAdmins) {
                if (devicePolicyManager.isDeviceOwnerApp(componentName.getPackageName())) {
                    return componentName;
                }
            }
        }
        return null;
    }

    public static C19760vW A01() {
        HashSet hashSetA0x = AnonymousClass000.A0x();
        hashSetA0x.addAll(AbstractC50242au.A0z);
        hashSetA0x.add(AbstractC50252av.A1j);
        HashMap mapA0w = AnonymousClass000.A0w();
        Iterator it = hashSetA0x.iterator();
        while (it.hasNext()) {
            mapA0w.put(it.next(), Collections.unmodifiableSet(new HashSet(Collections.singletonList("*|all_packages|*"))));
        }
        return new C19760vW(Collections.unmodifiableMap(mapA0w));
    }
}
