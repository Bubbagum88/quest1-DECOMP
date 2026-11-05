package com.facebook.secure.intent;

import android.annotation.SuppressLint;
import android.content.ComponentName;
import android.content.Context;
import android.content.Intent;
import android.content.pm.ApplicationInfo;
import android.content.pm.ComponentInfo;
import com.facebook.secure.intent.BaseIntentScope;
import com.facebook.secure.intent.plugins.IntentScope;
import com.facebook.secure.logger.LoggingConfiguration;
import com.facebook.secure.logger.Reporter;
import com.facebook.secure.sanitizer.SensitiveDataSanitizer;
import com.facebook.secure.trustedapp.AppIdentity;
import com.facebook.secure.trustedapp.AppVerifier;
import com.facebook.secure.trustedapp.CallerInfoHelper;
import java.util.ArrayList;
import java.util.List;
import javax.annotation.Nullable;

@SuppressLint({"InstanceMethodCanBeStatic"})
/* loaded from: classes.dex */
public class SameKeyIntentScope extends BaseIntentScope {
    public SameKeyIntentScope(LaunchEnforcement launchEnforcement, Reporter reporter, LoggingConfiguration loggingConfiguration, boolean z) {
        super(launchEnforcement, reporter, loggingConfiguration, z);
    }

    @Override // com.facebook.secure.intent.plugins.IntentScope
    public IntentScope.ScopeType getScopeType() {
        return IntentScope.ScopeType.SAME_KEY;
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
    @SuppressLint({"DefaultLocale"})
    public Intent enforceReceiverIntent(Intent intent, Context context, @Nullable String str) {
        int i = context.getApplicationInfo().uid;
        AppIdentity callerInfo = CallerInfoHelper.getCallerInfo(context, intent);
        int uid = callerInfo == null ? -1 : callerInfo.getUid();
        if (verifySameSignatureFailOpen(context, i, uid)) {
            return intent;
        }
        String str2 = String.format("Access denied. Process %d cannot receive broadcasts from %d", Integer.valueOf(i), Integer.valueOf(uid));
        this.reporter.report("SameKeyIntentScope", str2, null);
        throw new SecurityException(str2);
    }

    @Nullable
    @SuppressLint({"StringFormatUse"})
    private Intent enforceIntent(Intent intent, Context context, List<? extends ComponentInfo> list) {
        List<ComponentInfo> listFilterSameKeyComponents = filterSameKeyComponents(context, list);
        if (listFilterSameKeyComponents.isEmpty()) {
            this.reporter.report("SameKeyIntentScope", "No matching same-key components.", null);
            return null;
        }
        if (this.mChooserConfig == BaseIntentScope.ChooserConfig.SHOW_CHOOSER && listFilterSameKeyComponents.size() > 1) {
            return createChooserIntent(getIntentsForTrustedComponents(listFilterSameKeyComponents, intent));
        }
        ComponentInfo componentInfo = listFilterSameKeyComponents.get(0);
        if (listFilterSameKeyComponents.size() > 1) {
            for (ComponentInfo componentInfo2 : listFilterSameKeyComponents) {
                boolean zVerifySamePackageName = AppVerifier.verifySamePackageName(context, componentInfo2.packageName);
                if ((!zVerifySamePackageName && this.mChooserConfig == BaseIntentScope.ChooserConfig.OTHER_APP_FIRST) || (zVerifySamePackageName && this.mChooserConfig == BaseIntentScope.ChooserConfig.SAME_APP_FIRST)) {
                    componentInfo = componentInfo2;
                    break;
                }
            }
        }
        ComponentName componentName = new ComponentName(componentInfo.packageName, componentInfo.name);
        intent.setComponent(componentName);
        if (listFilterSameKeyComponents.size() > 1 && componentName.getPackageName() != context.getPackageName()) {
            Reporter reporter = this.reporter;
            Object[] objArr = new Object[5];
            objArr[0] = intent.getAction();
            objArr[1] = intent.getData() == null ? null : new SensitiveDataSanitizer().sanitizeURI(intent.getData());
            objArr[2] = intent.getCategories();
            objArr[3] = componentName.toString();
            objArr[4] = context.getPackageName();
            reporter.report("SameKeyIntentScope", String.format("multiple same-key components and use different package: action %s, uri %s, categories %s, component %s, context package %s", objArr), null);
        }
        return intent;
    }

    private List<ComponentInfo> filterSameKeyComponents(Context context, List<? extends ComponentInfo> list) {
        ArrayList arrayList = new ArrayList(list.size());
        ApplicationInfo applicationInfo = context.getApplicationInfo();
        if (applicationInfo == null) {
            this.reporter.report("SameKeyIntentScope", "Current app info is null.", null);
            return arrayList;
        }
        for (ComponentInfo componentInfo : list) {
            ApplicationInfo applicationInfo2 = componentInfo.applicationInfo;
            if (applicationInfo2 == null) {
                this.reporter.report("SameKeyIntentScope", "Target app info is null.", null);
            } else if (verifySameSignatureFailOpen(context, applicationInfo, applicationInfo2)) {
                arrayList.add(componentInfo);
            } else if (isOpenEverywhere()) {
                this.reporter.report("SameKeyIntentScope", String.format("Different signature of the component but fail-open: current app=%s, target app=%s.", applicationInfo.packageName, applicationInfo2.packageName), null);
                arrayList.add(componentInfo);
            } else {
                this.reporter.report("SameKeyIntentScope", String.format("Different signature component blocked: current app=%s, target app=%s.", applicationInfo.packageName, applicationInfo2.packageName), null);
            }
        }
        return arrayList;
    }

    private boolean verifySameSignatureFailOpen(Context context, ApplicationInfo applicationInfo, ApplicationInfo applicationInfo2) {
        try {
            return AppVerifier.verifySameSignature(context, applicationInfo, applicationInfo2);
        } catch (SecurityException e) {
            getReporter().report("SameKeyIntentScope", "Unexpected exception in verifying signature for: " + applicationInfo2.packageName, e);
            return isOpenEverywhere();
        }
    }

    private boolean verifySameSignatureFailOpen(Context context, int i, int i2) {
        try {
            return AppVerifier.verifySameSignature(context, i, i2);
        } catch (SecurityException e) {
            getReporter().report("SameKeyIntentScope", "Unexpected exception in verifying signature for: " + i2, e);
            return isOpenEverywhere();
        }
    }
}
