package com.facebook.secure.context;

import android.annotation.SuppressLint;
import android.content.Context;
import android.content.IntentFilter;
import com.facebook.annotations.OkToExtend;
import com.facebook.secure.context.ScopedIntentLauncher;
import com.facebook.secure.intent.AccessibleByAnyAppIntentScope;
import com.facebook.secure.intent.AnyIntentScope;
import com.facebook.secure.intent.ExternalIntentScope;
import com.facebook.secure.intent.FamilyIntentScope;
import com.facebook.secure.intent.InternalIntentScope;
import com.facebook.secure.intent.LaunchEnforcement;
import com.facebook.secure.intent.SameKeyIntentScope;
import com.facebook.secure.intent.ThirdPartyIntentScope;
import com.facebook.secure.intent.plugins.IntentLaunchObservingPlugin;
import com.facebook.secure.intent.plugins.IntentLaunchObservingPluginHolder;
import com.facebook.secure.intent.plugins.IntentLaunchingPlugin;
import com.facebook.secure.intent.plugins.IntentLaunchingPluginHolder;
import com.facebook.secure.logger.LoggingConfiguration;
import com.facebook.secure.logger.Reporter;
import com.facebook.secure.receiver.PublicDynamicBroadcastReceiver;
import com.facebook.secure.trustedapp.TrustedApp;
import java.util.HashMap;
import java.util.Iterator;
import java.util.List;
import java.util.Map;
import javax.annotation.Nullable;

@OkToExtend
@SuppressLint({"InstanceMethodCanBeStatic"})
/* loaded from: classes.dex */
public class SecureContextHelper {
    protected static final DelegatingReporter sDelegatingReporter = new DelegatingReporter();
    protected static final LaunchEnforcement sDelegatingEnforcement = new LaunchEnforcement();
    protected static final LoggingConfiguration sDelegatingLoggingLevel = new LoggingConfiguration();

    @Nullable
    private static SecureContextHelper sSecureContextHelper = null;
    private final List<IntentLaunchingPlugin> mIntentLaunchingPlugins = IntentLaunchingPluginHolder.getIntentLaunchingPlugins();
    private final List<IntentLaunchObservingPlugin> mIntentLaunchObservingPlugins = IntentLaunchObservingPluginHolder.getPlugins();

    @Nullable
    private InternalIntentScope mInternalIntentScope = null;

    @Nullable
    private SameKeyIntentScope mSameKeyIntentScopeOtherAppFirst = null;

    @Nullable
    private SameKeyIntentScope mSameKeyIntentScopeShowChooser = null;

    @Nullable
    private SameKeyIntentScope mSameKeyIntentScopeSameAppFirst = null;

    @Nullable
    private FamilyIntentScope mFamilyIntentScopeOtherAppFirst = null;

    @Nullable
    private FamilyIntentScope mFamilyIntentScopeShowChooser = null;

    @Nullable
    private FamilyIntentScope mFamilyIntentScopeSameAppFirst = null;

    @Nullable
    private AccessibleByAnyAppIntentScope mAccessibleByAnyAppIntentScope = null;

    @Nullable
    private ExternalIntentScope mExternalIntentScope = null;

    @Nullable
    private ThirdPartyIntentScope mThirdPartyIntentScope = null;

    @Nullable
    private AnyIntentScope mAnyIntentScope = null;

    @Nullable
    private ScopedIntentLauncher.InternalScopedIntentLauncher mInternalIntentLauncher = null;

    @Nullable
    private ScopedIntentLauncher.SameKeyIntentLauncher mSameKeyIntentLauncherOtherAppFirst = null;

    @Nullable
    private ScopedIntentLauncher.SameKeyIntentLauncher mSameKeyIntentLauncherShowChooser = null;

    @Nullable
    private ScopedIntentLauncher.SameKeyIntentLauncher mSameKeyIntentLauncherSameAppFirst = null;

    @Nullable
    private ScopedIntentLauncher.FamilyIntentLauncher mFamilyIntentLauncherOtherAppFirst = null;

    @Nullable
    private ScopedIntentLauncher.FamilyIntentLauncher mFamilyIntentLauncherShowChooser = null;

    @Nullable
    private ScopedIntentLauncher.FamilyIntentLauncher mFamilyIntentLauncherSameAppFirst = null;

    @Nullable
    private ScopedIntentLauncher.AccessibleByAnyAppIntentLauncher mAccessibleByAnyAppIntentLauncher = null;

    @Nullable
    private ScopedIntentLauncher.ExternalIntentLauncher mExternalIntentLauncher = null;

    @Nullable
    private ScopedIntentLauncher.ThirdPartyIntentLauncher mThirdPartyIntentLauncher = null;

    @Nullable
    private ScopedIntentLauncher mAnyIntentLauncher = null;
    private Map<TrustedApp, Object> mTrustedAppIntentScopes = new HashMap();
    private Map<TrustedApp, Object> mTrustedAppIntentScopesShowChooser = new HashMap();
    private final Map<TrustedApp, ScopedIntentLauncher> mTrustedAppIntentLaunchers = new HashMap();
    private final Map<TrustedApp, ScopedIntentLauncher> mTrustedAppIntentLaunchersShowChooser = new HashMap();

    protected SecureContextHelper() {
    }

    public static synchronized SecureContextHelper get() {
        return get(null, null);
    }

    public static synchronized SecureContextHelper get(@Nullable LaunchEnforcement.EnforceMode enforceMode, @Nullable Reporter reporter) {
        return get(enforceMode, reporter, LoggingConfiguration.DEFAULT_LOGGING_LEVEL);
    }

    public static synchronized SecureContextHelper get(@Nullable LaunchEnforcement.EnforceMode enforceMode, @Nullable Reporter reporter, LoggingConfiguration.LoggingLevel loggingLevel) {
        if (sSecureContextHelper == null) {
            sSecureContextHelper = new SecureContextHelper();
        }
        if (loggingLevel != null) {
            setLoggingLevel(loggingLevel);
        }
        if (enforceMode != null) {
            setEnforceMode(enforceMode);
        }
        if (reporter != null) {
            setReporter(reporter);
        }
        return sSecureContextHelper;
    }

    public static void setEnforceMode(LaunchEnforcement.EnforceMode enforceMode) {
        sDelegatingEnforcement.setEnforceMode(enforceMode);
    }

    public static void setLoggingLevel(LoggingConfiguration.LoggingLevel loggingLevel) {
        sDelegatingLoggingLevel.setLoggingLevel(loggingLevel);
    }

    public static void setReporter(Reporter reporter) {
        sDelegatingReporter.setReporter(reporter);
    }

    public synchronized ScopedIntentLauncher.SameKeyIntentLauncher sameKey() {
        return sameKeyOtherAppFirst();
    }

    public synchronized ScopedIntentLauncher.SameKeyIntentLauncher sameKeyOtherAppFirst() {
        if (this.mSameKeyIntentLauncherOtherAppFirst == null) {
            this.mSameKeyIntentLauncherOtherAppFirst = new ScopedIntentLauncher.SameKeyIntentLauncher(getSameKeyIntentScope(), this.mIntentLaunchingPlugins, this.mIntentLaunchObservingPlugins);
        }
        return this.mSameKeyIntentLauncherOtherAppFirst;
    }

    public synchronized ScopedIntentLauncher.FamilyIntentLauncher familyOtherAppFirst() {
        if (this.mFamilyIntentLauncherOtherAppFirst == null) {
            this.mFamilyIntentLauncherOtherAppFirst = new ScopedIntentLauncher.FamilyIntentLauncher(getFamilyIntentScopeOtherAppFirst(), this.mIntentLaunchingPlugins, this.mIntentLaunchObservingPlugins);
        }
        return this.mFamilyIntentLauncherOtherAppFirst;
    }

    public boolean registerBroadcastReceiver(Context context, PublicDynamicBroadcastReceiver publicDynamicBroadcastReceiver) {
        Iterator it = publicDynamicBroadcastReceiver.getIntentFilters().iterator();
        while (it.hasNext()) {
            context.registerReceiver(publicDynamicBroadcastReceiver, (IntentFilter) it.next());
        }
        return true;
    }

    public synchronized SameKeyIntentScope getSameKeyIntentScope() {
        if (this.mSameKeyIntentScopeOtherAppFirst == null) {
            this.mSameKeyIntentScopeOtherAppFirst = new SameKeyIntentScope(sDelegatingEnforcement, sDelegatingReporter, sDelegatingLoggingLevel, false);
        }
        return this.mSameKeyIntentScopeOtherAppFirst;
    }

    protected synchronized FamilyIntentScope getFamilyIntentScopeOtherAppFirst() {
        if (this.mFamilyIntentScopeOtherAppFirst == null) {
            this.mFamilyIntentScopeOtherAppFirst = new FamilyIntentScope(sDelegatingEnforcement, sDelegatingReporter, sDelegatingLoggingLevel, false);
        }
        return this.mFamilyIntentScopeOtherAppFirst;
    }
}
