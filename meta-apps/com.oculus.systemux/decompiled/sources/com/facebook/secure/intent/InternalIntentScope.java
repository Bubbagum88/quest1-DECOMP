package com.facebook.secure.intent;

import android.content.ComponentName;
import android.content.Context;
import android.content.Intent;
import android.content.pm.ApplicationInfo;
import android.content.pm.ComponentInfo;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.secure.intent.plugins.IntentScope;
import com.facebook.secure.trustedapp.AppIdentity;
import com.facebook.secure.trustedapp.CallerInfoHelper;
import java.util.ArrayList;
import java.util.List;
import javax.annotation.Nullable;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class InternalIntentScope extends BaseIntentScope {
    @Override // com.facebook.secure.intent.plugins.IntentScope
    public IntentScope.ScopeType getScopeType() {
        return IntentScope.ScopeType.INTERNAL;
    }

    @Override // com.facebook.secure.intent.plugins.IntentScope
    @Nullable
    public Intent enforceActivityIntent(Intent intent, Context context, @Nullable String str) {
        Intent intentAttachCallerInfoWithErrorReporting = CallerInfoHelper.attachCallerInfoWithErrorReporting(intent, context, str, this.reporter);
        return isExplicitInternalIntent(intentAttachCallerInfoWithErrorReporting, context) ? intentAttachCallerInfoWithErrorReporting : enforceIntent(intentAttachCallerInfoWithErrorReporting, context, filterActivityByMatchingIntentFilter(intentAttachCallerInfoWithErrorReporting, context));
    }

    @Override // com.facebook.secure.intent.plugins.IntentScope
    @Nullable
    public Intent enforceServiceIntent(Intent intent, Context context, @Nullable String str) {
        Intent intentAttachCallerInfoWithErrorReporting = CallerInfoHelper.attachCallerInfoWithErrorReporting(intent, context, str, this.reporter);
        return isExplicitInternalIntent(intentAttachCallerInfoWithErrorReporting, context) ? intentAttachCallerInfoWithErrorReporting : enforceIntent(intentAttachCallerInfoWithErrorReporting, context, filterServiceByMatchingIntentFilter(intentAttachCallerInfoWithErrorReporting, context));
    }

    @Override // com.facebook.secure.intent.plugins.IntentScope
    @Nullable
    public Intent enforceReceiverIntent(Intent intent, Context context, @Nullable String str) {
        AppIdentity callerInfo = CallerInfoHelper.getCallerInfo(context, intent);
        String packageName = callerInfo != null ? callerInfo.getPackageName() : null;
        String packageName2 = context.getPackageName();
        if (packageName2.equals(packageName)) {
            return intent;
        }
        String str2 = String.format("Access denied. %s cannot receive broadcasts from %s", packageName2, AppIdentity.printPackageName(callerInfo));
        if (isOpenEverywhere()) {
            this.reporter.report("InternalIntentScope", "Fail-open: " + str2, null);
            return intent;
        }
        this.reporter.report("InternalIntentScope", str2, new SecurityException(str2));
        return null;
    }

    @Nullable
    private Intent enforceIntent(Intent intent, Context context, List<? extends ComponentInfo> list) {
        List<ComponentInfo> listFilterInternalComponents = filterInternalComponents(context, list);
        if (listFilterInternalComponents.isEmpty()) {
            this.reporter.report("InternalIntentScope", "No matching internal components", null);
            return null;
        }
        ComponentInfo componentInfo = listFilterInternalComponents.get(0);
        intent.setComponent(new ComponentName(componentInfo.packageName, componentInfo.name));
        return intent;
    }

    private List<ComponentInfo> filterInternalComponents(Context context, List<? extends ComponentInfo> list) {
        ArrayList arrayList = new ArrayList(list.size());
        for (ComponentInfo componentInfo : list) {
            if (isInternalComponent(componentInfo, context)) {
                arrayList.add(componentInfo);
            }
        }
        return arrayList;
    }

    private boolean isInternalComponent(ComponentInfo componentInfo, Context context) {
        ApplicationInfo applicationInfo = componentInfo.applicationInfo;
        if (applicationInfo == null) {
            return false;
        }
        String str = applicationInfo.packageName;
        if (str.equals(context.getPackageName())) {
            return true;
        }
        if (!isOpenEverywhere()) {
            return false;
        }
        this.reporter.report("InternalIntentScope", "Detected different package name component but fail open: " + str, null);
        return true;
    }
}
