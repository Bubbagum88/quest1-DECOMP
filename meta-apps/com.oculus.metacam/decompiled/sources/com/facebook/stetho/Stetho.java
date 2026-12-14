package com.facebook.stetho;

import android.app.Application;
import android.content.Context;
import android.os.Build;
import com.facebook.stetho.common.LogUtil;
import com.facebook.stetho.common.ProcessUtil;
import com.facebook.stetho.dumpapp.DumperPlugin;
import com.facebook.stetho.dumpapp.plugins.CrashDumperPlugin;
import com.facebook.stetho.dumpapp.plugins.FilesDumperPlugin;
import com.facebook.stetho.dumpapp.plugins.HprofDumperPlugin;
import com.facebook.stetho.dumpapp.plugins.SharedPreferencesDumperPlugin;
import com.facebook.stetho.inspector.console.RuntimeReplFactory;
import com.facebook.stetho.inspector.database.DefaultDatabaseConnectionProvider;
import com.facebook.stetho.inspector.database.DefaultDatabaseFilesProvider;
import com.facebook.stetho.inspector.database.SqliteDatabaseDriver;
import com.facebook.stetho.inspector.elements.Document;
import com.facebook.stetho.inspector.elements.android.ActivityTracker;
import com.facebook.stetho.inspector.elements.android.AndroidDocumentProviderFactory;
import com.facebook.stetho.inspector.protocol.ChromeDevtoolsDomain;
import com.facebook.stetho.inspector.protocol.module.CSS;
import com.facebook.stetho.inspector.protocol.module.Console;
import com.facebook.stetho.inspector.protocol.module.DOM;
import com.facebook.stetho.inspector.protocol.module.DOMStorage;
import com.facebook.stetho.inspector.protocol.module.Database;
import com.facebook.stetho.inspector.protocol.module.DatabaseDriver2;
import com.facebook.stetho.inspector.protocol.module.Debugger;
import com.facebook.stetho.inspector.protocol.module.HeapProfiler;
import com.facebook.stetho.inspector.protocol.module.Inspector;
import com.facebook.stetho.inspector.protocol.module.Network;
import com.facebook.stetho.inspector.protocol.module.Page;
import com.facebook.stetho.inspector.protocol.module.Profiler;
import com.facebook.stetho.inspector.protocol.module.Runtime;
import com.facebook.stetho.inspector.protocol.module.Worker;
import com.facebook.stetho.inspector.runtime.RhinoDetectingRuntimeReplFactory;
import com.facebook.stetho.server.LazySocketHandler;
import com.facebook.stetho.server.LocalSocketServer;
import com.facebook.stetho.server.ServerManager;
import java.util.ArrayList;
import java.util.Collections;
import java.util.HashSet;
import java.util.List;
import java.util.Set;
import javax.annotation.Nullable;

/* loaded from: classes.dex */
public class Stetho {

    /* renamed from: com.facebook.stetho.Stetho$1, reason: invalid class name */
    public static class AnonymousClass1 extends Initializer {
        public final /* synthetic */ Context val$context;

        /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
        public AnonymousClass1(Context context, Context context2) {
            super(context);
            this.val$context = context2;
        }

        @Override // com.facebook.stetho.Stetho.Initializer
        public Iterable<DumperPlugin> getDumperPlugins() {
            DefaultDumperPluginsBuilder defaultDumperPluginsBuilder = new DefaultDumperPluginsBuilder(this.val$context);
            Context context = defaultDumperPluginsBuilder.mContext;
            DefaultDumperPluginsBuilder.provideIfDesired(defaultDumperPluginsBuilder, new HprofDumperPlugin(context));
            DefaultDumperPluginsBuilder.provideIfDesired(defaultDumperPluginsBuilder, new SharedPreferencesDumperPlugin(context));
            DefaultDumperPluginsBuilder.provideIfDesired(defaultDumperPluginsBuilder, new CrashDumperPlugin());
            DefaultDumperPluginsBuilder.provideIfDesired(defaultDumperPluginsBuilder, new FilesDumperPlugin(context));
            PluginBuilder<DumperPlugin> pluginBuilder = defaultDumperPluginsBuilder.mDelegate;
            pluginBuilder.mFinished = true;
            return pluginBuilder.mPlugins;
        }

        @Override // com.facebook.stetho.Stetho.Initializer
        public Iterable<ChromeDevtoolsDomain> getInspectorModules() {
            return new DefaultInspectorModulesBuilder(this.val$context).finish();
        }
    }

    public static final class DefaultDumperPluginsBuilder {
        public final Context mContext;
        public final PluginBuilder<DumperPlugin> mDelegate = new PluginBuilder<>();

        public DefaultDumperPluginsBuilder(Context context) {
            this.mContext = context;
        }

        public static DefaultDumperPluginsBuilder provideIfDesired(DefaultDumperPluginsBuilder defaultDumperPluginsBuilder, DumperPlugin dumperPlugin) {
            defaultDumperPluginsBuilder.mDelegate.provideIfDesired(dumperPlugin.getName(), dumperPlugin);
            return defaultDumperPluginsBuilder;
        }
    }

    public static final class DefaultInspectorModulesBuilder {
        public final Application mContext;

        @Nullable
        public List<DatabaseDriver2> mDatabaseDrivers;

        @Nullable
        public DefaultDatabaseFilesProvider mDatabaseFilesProvider;
        public final PluginBuilder<ChromeDevtoolsDomain> mDelegate = new PluginBuilder<>();

        @Nullable
        public AndroidDocumentProviderFactory mDocumentProvider;
        public boolean mExcludeSqliteDatabaseDriver;

        @Nullable
        public RuntimeReplFactory mRuntimeRepl;

        public DefaultInspectorModulesBuilder(Context context) {
            this.mContext = (Application) context.getApplicationContext();
        }

        public Iterable<ChromeDevtoolsDomain> finish() {
            provideIfDesired(new Console());
            provideIfDesired(new Debugger());
            AndroidDocumentProviderFactory androidDocumentProviderFactory = this.mDocumentProvider;
            if (androidDocumentProviderFactory == null) {
                if (Build.VERSION.SDK_INT >= 14) {
                    androidDocumentProviderFactory = new AndroidDocumentProviderFactory(this.mContext, Collections.emptyList());
                } else {
                    androidDocumentProviderFactory = null;
                }
            }
            if (androidDocumentProviderFactory != null) {
                Document document = new Document(androidDocumentProviderFactory);
                provideIfDesired(new DOM(document));
                provideIfDesired(new CSS(document));
            }
            Application application = this.mContext;
            provideIfDesired(new DOMStorage(application));
            provideIfDesired(new HeapProfiler());
            provideIfDesired(new Inspector());
            provideIfDesired(new Network(application));
            provideIfDesired(new Page(application));
            provideIfDesired(new Profiler());
            RuntimeReplFactory runtimeReplFactory = this.mRuntimeRepl;
            if (runtimeReplFactory == null) {
                runtimeReplFactory = new RhinoDetectingRuntimeReplFactory(application);
            }
            provideIfDesired(new Runtime(runtimeReplFactory));
            provideIfDesired(new Worker());
            if (Build.VERSION.SDK_INT >= 14) {
                Database database = new Database();
                boolean z = false;
                List<DatabaseDriver2> list = this.mDatabaseDrivers;
                if (list != null) {
                    for (DatabaseDriver2 databaseDriver2 : list) {
                        database.add(databaseDriver2);
                        if (databaseDriver2 instanceof SqliteDatabaseDriver) {
                            z = true;
                        }
                    }
                }
                if (!z && !this.mExcludeSqliteDatabaseDriver) {
                    DefaultDatabaseFilesProvider defaultDatabaseFilesProvider = this.mDatabaseFilesProvider;
                    if (defaultDatabaseFilesProvider == null) {
                        defaultDatabaseFilesProvider = new DefaultDatabaseFilesProvider(application);
                    }
                    database.add(new SqliteDatabaseDriver(application, defaultDatabaseFilesProvider, new DefaultDatabaseConnectionProvider()));
                }
                provideIfDesired(database);
            }
            PluginBuilder<ChromeDevtoolsDomain> pluginBuilder = this.mDelegate;
            pluginBuilder.mFinished = true;
            return pluginBuilder.mPlugins;
        }

        private DefaultInspectorModulesBuilder provideIfDesired(ChromeDevtoolsDomain chromeDevtoolsDomain) {
            this.mDelegate.provideIfDesired(chromeDevtoolsDomain.getClass().getName(), chromeDevtoolsDomain);
            return this;
        }
    }

    public static abstract class Initializer {
        public final Context mContext;

        @Nullable
        public abstract Iterable<DumperPlugin> getDumperPlugins();

        @Nullable
        public abstract Iterable<ChromeDevtoolsDomain> getInspectorModules();

        public class RealSocketHandlerFactory {
            public RealSocketHandlerFactory() {
            }
        }

        public Initializer(Context context) {
            this.mContext = context.getApplicationContext();
        }
    }

    public static class PluginBuilder<T> {
        public boolean mFinished;
        public final Set<String> mProvidedNames = new HashSet();
        public final Set<String> mRemovedNames = new HashSet();
        public final ArrayList<T> mPlugins = new ArrayList<>();

        public void provideIfDesired(String str, T t) {
            throwIfFinished();
            if (this.mRemovedNames.contains(str) || !this.mProvidedNames.add(str)) {
                return;
            }
            this.mPlugins.add(t);
        }

        private void throwIfFinished() {
            if (this.mFinished) {
                throw new IllegalStateException("Must not continue to build after finish()");
            }
        }
    }

    public static void initializeWithDefaults(Context context) {
        boolean z;
        AnonymousClass1 anonymousClass1 = new AnonymousClass1(context, context);
        ActivityTracker activityTracker = ActivityTracker.sInstance;
        Application application = (Application) anonymousClass1.mContext.getApplicationContext();
        if (activityTracker.mAutomaticTracker == null) {
            ActivityTracker.AutomaticTracker.AutomaticTrackerICSAndBeyond automaticTrackerICSAndBeyond = new ActivityTracker.AutomaticTracker.AutomaticTrackerICSAndBeyond(application, activityTracker);
            automaticTrackerICSAndBeyond.register();
            activityTracker.mAutomaticTracker = automaticTrackerICSAndBeyond;
            z = true;
        } else {
            z = false;
        }
        if (!z) {
            LogUtil.w("Automatic activity tracking not available on this API level, caller must invoke ActivityTracker methods manually!");
        }
        new ServerManager(new LocalSocketServer("main", "stetho_" + ProcessUtil.getProcessName() + "_devtools_remote", new LazySocketHandler(new Initializer.RealSocketHandlerFactory()))).start();
    }
}
