package com.facebook.secure.intent;

import android.annotation.TargetApi;
import android.content.ComponentName;
import android.content.Context;
import android.content.Intent;
import android.content.pm.ActivityInfo;
import android.content.pm.ComponentInfo;
import android.content.pm.PackageManager;
import android.content.pm.ServiceInfo;
import android.os.Build;
import com.facebook.annotations.DoNotOptimize;
import com.facebook.secure.intent.plugins.IntentScope;
import com.facebook.secure.intentparser.IntentParser;
import com.facebook.secure.logger.Reporter;
import java.util.Iterator;
import java.util.List;
import javax.annotation.Nullable;
import org.json.JSONException;

/* loaded from: classes.dex */
public class AccessibleByAnyAppIntentScope extends BaseIntentScope {
    @Override // com.facebook.secure.intent.plugins.IntentScope
    public IntentScope.ScopeType getScopeType() {
        return IntentScope.ScopeType.ACCESSIBLE_BY_ANY_APP;
    }

    @Override // com.facebook.secure.intent.plugins.IntentScope
    @Nullable
    public Intent enforceActivityIntent(Intent intent, Context context, @Nullable String str) {
        List<ActivityInfo> listFilterActivityByMatchingIntentFilter = filterActivityByMatchingIntentFilter(intent, context);
        Iterator<ActivityInfo> it = listFilterActivityByMatchingIntentFilter.iterator();
        boolean z = false;
        while (it.hasNext()) {
            ActivityInfo next = it.next();
            if (!isEndpointAccessibleByAnyApp(intent, context, next, next.permission)) {
                z = true;
                it.remove();
            }
        }
        return enforceIntent(intent, listFilterActivityByMatchingIntentFilter, z);
    }

    @Override // com.facebook.secure.intent.plugins.IntentScope
    @Nullable
    public Intent enforceServiceIntent(Intent intent, Context context, @Nullable String str) {
        List<ServiceInfo> listFilterServiceByMatchingIntentFilter = filterServiceByMatchingIntentFilter(intent, context);
        Iterator<ServiceInfo> it = listFilterServiceByMatchingIntentFilter.iterator();
        boolean z = false;
        while (it.hasNext()) {
            ServiceInfo next = it.next();
            if (!isEndpointAccessibleByAnyApp(intent, context, next, next.permission)) {
                z = true;
                it.remove();
            }
        }
        return enforceIntent(intent, listFilterServiceByMatchingIntentFilter, z);
    }

    @Nullable
    private Intent enforceIntent(Intent intent, List<? extends ComponentInfo> list, boolean z) {
        if (list.isEmpty()) {
            this.reporter.report("AccessibleByAnyAppIntentScope", "No matching public components.", null);
            return null;
        }
        if (!z) {
            return ExternalIntentSanitization.sanitize(intent, this.reporter, isOpenEverywhere());
        }
        if (list.size() > 1) {
            return createChooserIntent(getIntentsForTrustedComponents(list, ExternalIntentSanitization.sanitize(intent, this.reporter, isOpenEverywhere())));
        }
        ComponentInfo componentInfo = list.get(0);
        intent.setComponent(new ComponentName(componentInfo.packageName, componentInfo.name));
        return ExternalIntentSanitization.sanitize(intent, this.reporter, isOpenEverywhere());
    }

    private boolean isEndpointAccessibleByAnyApp(Intent intent, Context context, ComponentInfo componentInfo, @Nullable String str) {
        String message;
        IntentParser.ParsedIntent intent2;
        if (componentInfo.exported) {
            if (str == null) {
                return true;
            }
            try {
                int i = context.getPackageManager().getPermissionInfo(str, 0).protectionLevel;
                int protectionFlagPrivileged = isOnOrAboveApi23() ? Api23Utils.getProtectionFlagPrivileged() : 3;
                if (!((i & 2) == 2 || (i & protectionFlagPrivileged) == protectionFlagPrivileged)) {
                    return true;
                }
            } catch (PackageManager.NameNotFoundException e) {
                if (!isOpenOnNonFbAndException()) {
                    return false;
                }
                this.reporter.report("AccessibleByAnyAppIntentScope", String.format("Error checking permission for %s/%s but fail-open: exported=%s, permission=%s.", componentInfo.packageName, componentInfo.name, Boolean.valueOf(componentInfo.exported), str), e);
                return true;
            }
        }
        if (!isOpenEverywhere()) {
            return false;
        }
        try {
            intent2 = IntentParser.parseIntent(intent);
            message = null;
        } catch (JSONException e2) {
            message = e2.getMessage();
            intent2 = null;
        }
        if (intent2 == null) {
            this.reporter.report("AccessibleByAnyAppIntentScope", String.format("Fail-open: allowing non-public component %s/%s: exported=%s, permission=%s for context package %s with error in intent parser %s", componentInfo.packageName, componentInfo.name, Boolean.valueOf(componentInfo.exported), str, context.getPackageName(), message), null);
        } else {
            Reporter reporter = this.reporter;
            Object[] objArr = new Object[6];
            objArr[0] = componentInfo.packageName;
            objArr[1] = componentInfo.name;
            objArr[2] = Boolean.valueOf(componentInfo.exported);
            objArr[3] = str;
            objArr[4] = context.getPackageName();
            objArr[5] = intent2.mIntentContent == null ? "" : intent2.mIntentContent.toString();
            reporter.report("AccessibleByAnyAppIntentScope", String.format("Fail-open: allowing non-public component %s/%s: exported=%s, permission=%s for context package %s from intent %s", objArr), null);
        }
        return true;
    }

    @Override // com.facebook.secure.intent.plugins.IntentScope
    @Nullable
    public Intent enforceReceiverIntent(Intent intent, Context context, @Nullable String str) {
        throw new UnsupportedOperationException();
    }

    static boolean isOnOrAboveApi23() {
        return Build.VERSION.SDK_INT >= 23;
    }

    @TargetApi(23)
    @DoNotOptimize
    private static class Api23Utils {
        public static int getProtectionFlagPrivileged() {
            return 16;
        }

        private Api23Utils() {
        }
    }
}
