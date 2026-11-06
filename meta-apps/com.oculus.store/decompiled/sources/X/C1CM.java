package X;

import android.content.ComponentName;
import android.content.pm.ActivityInfo;
import android.content.pm.ComponentInfo;
import android.content.pm.PackageManager;
import android.util.Log;
import java.util.HashMap;

/* renamed from: X.1CM, reason: invalid class name */
/* loaded from: classes.dex */
public final /* synthetic */ class C1CM extends C2CF implements C2O2<PackageManager, ComponentName, Boolean> {
    public static final C1CM A00 = new C1CM();

    public C1CM() {
        super(C1CO.class, "isReceiverEnabled", "isReceiverEnabled(Landroid/content/pm/PackageManager;Landroid/content/ComponentName;)Z", 2, 1);
    }

    @Override // X.C2O2
    public final /* bridge */ /* synthetic */ Boolean ABF(PackageManager packageManager, ComponentName componentName) throws PackageManager.NameNotFoundException {
        boolean zBooleanValue;
        PackageManager packageManager2 = packageManager;
        ComponentName componentName2 = componentName;
        C12060fs.A0P(packageManager2, 0);
        C12060fs.A0P(componentName2, 1);
        int componentEnabledSetting = packageManager2.getComponentEnabledSetting(componentName2);
        boolean z = false;
        if (componentEnabledSetting != 0) {
            zBooleanValue = true;
            if (componentEnabledSetting == 1) {
                z = zBooleanValue;
            }
        } else {
            HashMap<ComponentName, Boolean> map = C1CO.A01;
            synchronized (map) {
                Boolean bool = map.get(componentName2);
                if (bool != null) {
                    zBooleanValue = bool.booleanValue();
                    z = zBooleanValue;
                } else {
                    try {
                        ActivityInfo receiverInfo = packageManager2.getReceiverInfo(componentName2, 512);
                        if (receiverInfo != null) {
                            z = ((ComponentInfo) receiverInfo).enabled;
                        }
                    } catch (PackageManager.NameNotFoundException e) {
                        C31661fW.A01();
                        Log.w(C1CO.A00, AbstractC10410d4.A0G(componentName2.getClassName(), " could not be found in manifest"), e);
                    }
                    synchronized (map) {
                        map.put(componentName2, Boolean.valueOf(z));
                    }
                }
            }
        }
        return Boolean.valueOf(z);
    }
}
