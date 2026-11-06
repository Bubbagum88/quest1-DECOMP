package X;

import android.content.ComponentName;
import android.content.Context;
import android.content.Intent;
import android.content.IntentFilter;
import android.content.pm.ActivityInfo;
import android.content.pm.PackageItemInfo;
import android.content.pm.PackageManager;
import android.content.pm.ResolveInfo;
import android.net.Uri;
import com.facebook.secure.receiver.FailOpenDuringMigration;
import java.util.Arrays;
import java.util.Iterator;
import java.util.List;
import java.util.concurrent.Executor;

/* renamed from: X.0wC, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractC20160wC extends AbstractC20170wD {
    private final boolean canFailOpen(String str) {
        getClass().isAnnotationPresent(FailOpenDuringMigration.class);
        return false;
    }

    private final boolean checkActionList(Context context, Intent intent) {
        int i;
        if (intent.getComponent() != null) {
            String action = intent.getAction();
            if (action == null) {
                action = "";
            }
            PackageManager packageManager = context.getPackageManager();
            C12060fs.A0L(packageManager);
            Intent intent2 = new Intent(action);
            Intent intent3 = new Intent(action);
            Uri data = intent.getData();
            if (data != null) {
                intent3.setData(data);
            }
            try {
                Iterator it = Arrays.asList(intent2, intent3).iterator();
                loop0: while (it.hasNext()) {
                    List<ResolveInfo> listQueryBroadcastReceivers = packageManager.queryBroadcastReceivers((Intent) it.next(), 64);
                    C12060fs.A0L(listQueryBroadcastReceivers);
                    for (ResolveInfo resolveInfo : listQueryBroadcastReceivers) {
                        ActivityInfo activityInfo = resolveInfo.activityInfo;
                        if (activityInfo != null && ((PackageItemInfo) activityInfo).packageName.equals(context.getPackageName())) {
                            String str = ((PackageItemInfo) resolveInfo.activityInfo).name;
                            ComponentName component = intent.getComponent();
                            if (str.equals(String.valueOf(component != null ? component.getClassName() : null))) {
                                IntentFilter intentFilter = resolveInfo.filter;
                                C12060fs.A0K(intentFilter);
                                int iCountActions = intentFilter.countActions() - 1;
                                if (iCountActions >= 0) {
                                    while (true) {
                                        String action2 = intentFilter.getAction(i);
                                        C12060fs.A0L(action2);
                                        if (action2.compareTo(action) == 0) {
                                            break loop0;
                                        }
                                        i = i != iCountActions ? i + 1 : 0;
                                    }
                                } else {
                                    continue;
                                }
                            } else {
                                continue;
                            }
                        }
                    }
                }
            } catch (RuntimeException unused) {
            }
            return false;
        }
        return true;
    }

    private final void processOnReceive(Context context, Intent intent) {
        C20200wG c20200wG;
        String str;
        String endpointName = getEndpointName(context);
        try {
            super.onReceive(context, intent);
            if (!checkActionList(context, intent)) {
                c20200wG = AbstractC20290wP.A00;
                str = "action_not_in_manifest";
            } else if (verifyActionCustomCheck(context, intent.getAction())) {
                doReceive(context, intent, this);
                AbstractC20290wP.A00.A00(intent, endpointName);
                return;
            } else {
                c20200wG = AbstractC20290wP.A00;
                str = "custom_action_check_failed";
            }
            c20200wG.A01(intent, endpointName, str);
        } catch (SecurityException e) {
            boolean z = e instanceof C19870vh;
            String strA0V = z ? "signature_not_found" : AbstractC10410d4.A0V("security_exception: ", e.getClass().getName(), ": ", e.getMessage());
            canFailOpen(endpointName);
            AbstractC20290wP.A00.A01(intent, endpointName, strA0V);
            if (z) {
                throw e;
            }
        }
    }

    public abstract void doReceive(Context context, Intent intent, InterfaceC18120s9 interfaceC18120s9);

    public Executor getAsyncExecutor() {
        throw AnonymousClass000.A0q("getAsyncExecutor() must be overridden when shouldProcessAsync() returns true");
    }

    @Override // X.AbstractC20170wD
    public Object getEndpointObject(String str) {
        return this;
    }

    public final InterfaceC20110w7 getScope() {
        return this.scope;
    }

    @Override // X.AbstractC20170wD
    public String getTag() {
        return "StaticBroadcastReceiverBase";
    }

    @Override // X.AbstractC20170wD, android.content.BroadcastReceiver
    public void onReceive(Context context, Intent intent) {
        C12060fs.A0P(context, 0);
        C12060fs.A0P(intent, 1);
        processOnReceive(context, intent);
    }

    public boolean shouldProcessAsync() {
        return false;
    }

    public boolean verifyActionCustomCheck(Context context, String str) {
        return true;
    }
}
