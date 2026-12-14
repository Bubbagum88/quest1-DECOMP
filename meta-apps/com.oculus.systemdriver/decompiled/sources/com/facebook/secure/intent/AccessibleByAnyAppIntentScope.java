package com.facebook.secure.intent;

import android.annotation.TargetApi;
import android.content.ComponentName;
import android.content.Context;
import android.content.Intent;
import android.content.pm.ActivityInfo;
import android.content.pm.ComponentInfo;
import android.content.pm.PackageInfo;
import android.content.pm.PackageManager;
import android.content.pm.ServiceInfo;
import android.os.Build;
import androidx.core.view.MotionEventCompat;
import com.facebook.annotations.DoNotOptimize;
import com.facebook.secure.intent.plugins.IntentScope;
import com.facebook.secure.intentparser.IntentParser;
import com.facebook.secure.logger.LoggingConfiguration;
import com.facebook.secure.logger.Reporter;
import java.util.Iterator;
import java.util.List;
import javax.annotation.Nullable;
import org.json.JSONException;

/* loaded from: classes.dex */
public class AccessibleByAnyAppIntentScope extends BaseIntentScope {
    private static final String TAG = "AccessibleByAnyAppIntentScope";

    public AccessibleByAnyAppIntentScope(LaunchEnforcement launchEnforcement, Reporter reporter) {
        this(launchEnforcement, reporter, new LoggingConfiguration());
    }

    public AccessibleByAnyAppIntentScope(LaunchEnforcement launchEnforcement, Reporter reporter, LoggingConfiguration delegatingLoggingLevel) {
        super(launchEnforcement, reporter, delegatingLoggingLevel);
    }

    @Override // com.facebook.secure.intent.plugins.IntentScope
    public IntentScope.ScopeType getScopeType() {
        return IntentScope.ScopeType.ACCESSIBLE_BY_ANY_APP;
    }

    @Override // com.facebook.secure.intent.plugins.IntentScope
    @Nullable
    public Intent enforceActivityIntent(Intent intent, Context context, @Nullable String callerDomain) {
        List<ActivityInfo> activityList = filterActivityByMatchingIntentFilter(intent, context);
        boolean changed = false;
        Iterator<ActivityInfo> it = activityList.iterator();
        while (it.hasNext()) {
            ActivityInfo activityInfo = it.next();
            if (!isEndpointAccessibleByAnyApp(intent, context, activityInfo, activityInfo.permission)) {
                changed = true;
                it.remove();
            }
        }
        return enforceIntent(intent, activityList, changed);
    }

    @Override // com.facebook.secure.intent.plugins.IntentScope
    @Nullable
    public Intent enforceServiceIntent(Intent intent, Context context, @Nullable String callerDomain) {
        List<ServiceInfo> serviceList = filterServiceByMatchingIntentFilter(intent, context);
        boolean changed = false;
        Iterator<ServiceInfo> it = serviceList.iterator();
        while (it.hasNext()) {
            ServiceInfo serviceInfo = it.next();
            if (!isEndpointAccessibleByAnyApp(intent, context, serviceInfo, serviceInfo.permission)) {
                changed = true;
                it.remove();
            }
        }
        return enforceIntent(intent, serviceList, changed);
    }

    @Nullable
    private Intent enforceIntent(Intent intent, List<? extends ComponentInfo> componentList, boolean changed) {
        if (componentList.isEmpty()) {
            this.reporter.report(TAG, "No matching public components.", null);
            return null;
        }
        if (!changed) {
            return ExternalIntentSanitization.sanitize(intent, this.reporter, isOpenEverywhere());
        }
        if (componentList.size() > 1) {
            List<Intent> intents = getIntentsForTrustedComponents(componentList, ExternalIntentSanitization.sanitize(intent, this.reporter, isOpenEverywhere()));
            return createChooserIntent(intents);
        }
        ComponentInfo resultInfo = componentList.get(0);
        ComponentName component = new ComponentName(resultInfo.packageName, resultInfo.name);
        intent.setComponent(component);
        return ExternalIntentSanitization.sanitize(intent, this.reporter, isOpenEverywhere());
    }

    private boolean isEndpointAccessibleByAnyApp(Intent intent, Context context, ComponentInfo componentInfo, @Nullable String permission) {
        int protectionPrivilegedFlag;
        if (componentInfo.exported) {
            if (permission == null) {
                return true;
            }
            try {
                int protectionLevel = context.getPackageManager().getPermissionInfo(permission, 0).protectionLevel;
                if (isOnOrAboveApi23()) {
                    protectionPrivilegedFlag = Api23Utils.getProtectionFlagPrivileged();
                } else {
                    protectionPrivilegedFlag = 3;
                }
                boolean isSignatureOrPrivilegedPermission = (protectionLevel & 2) == 2 || (protectionLevel & protectionPrivilegedFlag) == protectionPrivilegedFlag;
                if (!isSignatureOrPrivilegedPermission) {
                    return true;
                }
            } catch (PackageManager.NameNotFoundException ex) {
                if (!isOpenOnNonFbAndException()) {
                    return false;
                }
                this.reporter.report(TAG, String.format("Error checking permission for %s/%s but fail-open: exported=%s, permission=%s.", componentInfo.packageName, componentInfo.name, Boolean.valueOf(componentInfo.exported), permission), ex);
                return true;
            }
        }
        if (!isOpenEverywhere()) {
            return false;
        }
        IntentParser.ParsedIntent parsedIntent = null;
        String error = null;
        try {
            parsedIntent = IntentParser.parseIntent(intent);
        } catch (JSONException exception) {
            error = exception.getMessage();
        }
        if (parsedIntent == null) {
            this.reporter.report(TAG, String.format("Fail-open: allowing non-public component %s/%s: exported=%s, permission=%s for context package %s with error in intent parser %s", componentInfo.packageName, componentInfo.name, Boolean.valueOf(componentInfo.exported), permission, context.getPackageName(), error), null);
        } else {
            Reporter reporter = this.reporter;
            Object[] objArr = new Object[6];
            objArr[0] = componentInfo.packageName;
            objArr[1] = componentInfo.name;
            objArr[2] = Boolean.valueOf(componentInfo.exported);
            objArr[3] = permission;
            objArr[4] = context.getPackageName();
            objArr[5] = parsedIntent.mIntentContent == null ? "" : parsedIntent.mIntentContent.toString();
            reporter.report(TAG, String.format("Fail-open: allowing non-public component %s/%s: exported=%s, permission=%s for context package %s from intent %s", objArr), null);
        }
        return true;
    }

    @Override // com.facebook.secure.intent.plugins.IntentScope
    @Nullable
    public Intent enforceReceiverIntent(Intent intent, Context context, @Nullable String callerDomain) {
        throw new UnsupportedOperationException();
    }

    @Override // com.facebook.secure.intent.plugins.IntentScope
    public List<Intent> enforceBroadcastIntent(Intent intent, Context context, @Nullable String callerDomain) {
        throw new UnsupportedOperationException();
    }

    @Override // com.facebook.secure.intent.plugins.IntentScope
    public boolean enforceContentProvider(String name, Context context) {
        throw new UnsupportedOperationException();
    }

    @Override // com.facebook.secure.intent.BaseIntentScope
    protected boolean isPackageWithinScope(Context context, PackageInfo packageInfo) {
        throw new UnsupportedOperationException();
    }

    static boolean isOnOrAboveApi23() {
        return Build.VERSION.SDK_INT >= 23;
    }

    @TargetApi(MotionEventCompat.AXIS_BRAKE)
    @DoNotOptimize
    private static class Api23Utils {
        private Api23Utils() {
        }

        public static int getProtectionFlagPrivileged() {
            return 16;
        }
    }
}
