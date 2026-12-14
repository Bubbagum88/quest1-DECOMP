package com.oculus.backuptransportservice;

import android.os.UserManager;
import com.oculus.backuptransportservice.crypto.PinManager;
import com.oculus.backuptransportservice.plugins.backup.oculus.OculusStorageBackupPlugin;
import com.oculus.backuptransportservice.plugins.backup.oculus.OculusStorageFullBackupPlugin;
import com.oculus.backuptransportservice.plugins.backup.oculus.OculusStorageKvBackupPlugin;
import com.oculus.backuptransportservice.plugins.common.ByteArrayUtils;
import com.oculus.backuptransportservice.plugins.common.ZipUtils;
import com.oculus.backuptransportservice.plugins.proxy.oculus.OculusAuthServerProxy;
import com.oculus.backuptransportservice.plugins.proxy.oculus.OculusStorageServerProxy;
import com.oculus.backuptransportservice.plugins.restore.oculus.OculusStorageFullRestorePlugin;
import com.oculus.backuptransportservice.plugins.restore.oculus.OculusStorageKvRestorePlugin;
import com.oculus.backuptransportservice.plugins.restore.oculus.OculusStorageRestorePlugin;
import com.oculus.backuptransportservice.settings.SettingsService;
import com.oculus.backuptransportservice.storage.local.LocalStorage;
import com.oculus.backuptransportservice.storage.local.filesystem.FilesWrapper;
import com.oculus.backuptransportservice.storage.local.filesystem.LocalFileSystem;
import com.oculus.backuptransportservice.storage.local.filesystem.PathsWrapper;
import com.oculus.backuptransportservice.telemetry.TelemetryService;
import com.oculus.backuptransportservice.telemetry.dumpsys.DumpHelper;
import com.oculus.backuptransportservice.telemetry.dumpsys.DumpsysParser;
import com.oculus.backuptransportservice.telemetry.dumpsys.DumpsysTelemetryReporter;
import com.oculus.backuptransportservice.transport.AppBackupEligibilityFilter;
import com.oculus.backuptransportservice.transport.BackupStateHandler;
import com.oculus.backuptransportservice.transport.BackupTransportInitializer;
import com.oculus.backuptransportservice.transport.DeviceBackupEligibilityFilter;
import com.oculus.backuptransportservice.transport.GateKeeperBackupStateService;
import com.oculus.backuptransportservice.transport.OculusBackupTransport;
import com.oculus.backuptransportservice.transport.UserBackupEligibilityFilter;
import com.oculus.backuptransportservice.transport.backup.BackupCoordinator;
import com.oculus.backuptransportservice.transport.backup.full.FullBackupCoordinator;
import com.oculus.backuptransportservice.transport.backup.kv.InputFactory;
import com.oculus.backuptransportservice.transport.backup.kv.KvBackupCoordinator;
import com.oculus.backuptransportservice.transport.restore.OutputFactory;
import com.oculus.backuptransportservice.transport.restore.RestoreCoordinator;
import com.oculus.backuptransportservice.transport.restore.full.FullRestoreCoordinator;
import com.oculus.backuptransportservice.transport.restore.kv.KvRestoreCoordinator;
import com.oculus.os.UnifiedTelemetryLogger;
import com.oculus.os.VrFocusManager;
import dagger.internal.DoubleCheck;
import dagger.internal.Preconditions;
import javax.inject.Provider;

/* loaded from: classes.dex */
public final class DaggerBackupTransportServiceRootComponent implements BackupTransportServiceRootComponent {
    private BackupTransportModule backupTransportModule;
    private ContextModule contextModule;
    private Provider<UnifiedTelemetryLogger> provideUnifiedTelemetryLoggerProvider;
    private Provider<VrFocusManager> vrFocusManagerProvider;

    private DaggerBackupTransportServiceRootComponent(Builder builder) {
        initialize(builder);
    }

    public static Builder builder() {
        return new Builder();
    }

    private TelemetryService getTelemetryService() {
        return new TelemetryService(this.provideUnifiedTelemetryLoggerProvider.get());
    }

    private OculusAuthServerProxy getOculusAuthServerProxy() {
        return new OculusAuthServerProxy(ContextModule_ProvideContextFactory.proxyProvideContext(this.contextModule), getTelemetryService());
    }

    private OculusStorageServerProxy getOculusStorageServerProxy() {
        return new OculusStorageServerProxy(getOculusAuthServerProxy(), getTelemetryService(), BackupTransportModule_OkHttpClientFactory.proxyOkHttpClient(this.backupTransportModule));
    }

    private UserBackupEligibilityFilter getUserBackupEligibilityFilter() {
        return new UserBackupEligibilityFilter(new GateKeeperBackupStateService());
    }

    private DeviceBackupEligibilityFilter getDeviceBackupEligibilityFilter() {
        return new DeviceBackupEligibilityFilter(BackupTransportModule_PreferencesManagerFactory.proxyPreferencesManager(this.backupTransportModule));
    }

    private AppBackupEligibilityFilter getAppBackupEligibilityFilter() {
        return new AppBackupEligibilityFilter(ContextModule_ProvideContextFactory.proxyProvideContext(this.contextModule), getOculusStorageServerProxy(), getUserBackupEligibilityFilter(), getDeviceBackupEligibilityFilter(), getTelemetryService(), this.vrFocusManagerProvider.get());
    }

    private DumpHelper getDumpHelper() {
        return BackupTransportModule_DumpHelperFactory.proxyDumpHelper(this.backupTransportModule, ContextModule_ProvideContextFactory.proxyProvideContext(this.contextModule), BackupTransportModule_BackupManagerBinderFactory.proxyBackupManagerBinder(this.backupTransportModule), BackupTransportModule_JobSchedulerBinderFactory.proxyJobSchedulerBinder(this.backupTransportModule));
    }

    private DumpsysParser getDumpsysParser() {
        BackupTransportModule backupTransportModule = this.backupTransportModule;
        return BackupTransportModule_DumpsysParserFactory.proxyDumpsysParser(backupTransportModule, BackupTransportModule_IBackupManagerFactory.proxyIBackupManager(backupTransportModule), getDumpHelper());
    }

    private UserManager getUserManager() {
        return BackupTransportModule_UserManagerFactory.proxyUserManager(this.backupTransportModule, ContextModule_ProvideContextFactory.proxyProvideContext(this.contextModule));
    }

    private DumpsysTelemetryReporter getDumpsysTelemetryReporter() {
        return BackupTransportModule_DumpsysTelemetryReporterFactory.proxyDumpsysTelemetryReporter(this.backupTransportModule, getTelemetryService(), getDumpsysParser(), getSettingsService(), BackupTransportModule_GsonFactory.proxyGson(this.backupTransportModule), getUserManager());
    }

    private BackupStateHandler getBackupStateHandler() {
        return new BackupStateHandler(ContextModule_ProvideContextFactory.proxyProvideContext(this.contextModule), BackupTransportModule_IBackupManagerFactory.proxyIBackupManager(this.backupTransportModule), getUserBackupEligibilityFilter(), getDeviceBackupEligibilityFilter(), getTelemetryService(), getDumpsysTelemetryReporter());
    }

    private BackupTransportInitializer getBackupTransportInitializer() {
        return new BackupTransportInitializer(BackupTransportModule_IBackupManagerFactory.proxyIBackupManager(this.backupTransportModule), getSettingsService(), ContextModule_ProvideContextFactory.proxyProvideContext(this.contextModule), getTelemetryService());
    }

    private LocalFileSystem getLocalFileSystem() {
        return new LocalFileSystem(new FilesWrapper(), new PathsWrapper());
    }

    private LocalStorage getLocalStorage() {
        return new LocalStorage(ContextModule_ProvideContextFactory.proxyProvideContext(this.contextModule), getLocalFileSystem(), getSettingsService());
    }

    private OculusStorageBackupPlugin getOculusStorageBackupPlugin() {
        return new OculusStorageBackupPlugin(getLocalStorage(), getSettingsService());
    }

    private ZipUtils getZipUtils() {
        return new ZipUtils(ContextModule_ProvideContextFactory.proxyProvideContext(this.contextModule), getSettingsService(), getTelemetryService());
    }

    private OculusStorageKvBackupPlugin getOculusStorageKvBackupPlugin() {
        return new OculusStorageKvBackupPlugin(getLocalStorage(), new PathsWrapper(), getZipUtils(), getOculusStorageServerProxy());
    }

    private OculusStorageFullBackupPlugin getOculusStorageFullBackupPlugin() {
        return new OculusStorageFullBackupPlugin(getLocalStorage(), getZipUtils(), getOculusStorageServerProxy(), getSettingsService(), getTelemetryService());
    }

    private KvBackupCoordinator getKvBackupCoordinator() {
        return new KvBackupCoordinator(getOculusStorageKvBackupPlugin(), getOculusStorageFullBackupPlugin(), new InputFactory(), getTelemetryService());
    }

    private FullBackupCoordinator getFullBackupCoordinator() {
        return new FullBackupCoordinator(getOculusStorageFullBackupPlugin(), new InputFactory(), getTelemetryService());
    }

    private BackupCoordinator getBackupCoordinator() {
        return new BackupCoordinator(getSettingsService(), getOculusStorageBackupPlugin(), getKvBackupCoordinator(), getFullBackupCoordinator(), getAppBackupEligibilityFilter(), getTelemetryService());
    }

    private OculusStorageRestorePlugin getOculusStorageRestorePlugin() {
        return new OculusStorageRestorePlugin(getLocalStorage());
    }

    private OculusStorageFullRestorePlugin getOculusStorageFullRestorePlugin() {
        return new OculusStorageFullRestorePlugin(getLocalStorage(), new InputFactory(), getZipUtils(), getOculusStorageServerProxy());
    }

    private FullRestoreCoordinator getFullRestoreCoordinator() {
        return new FullRestoreCoordinator(getOculusStorageFullRestorePlugin(), new OutputFactory(), getTelemetryService());
    }

    private OculusStorageKvRestorePlugin getOculusStorageKvRestorePlugin() {
        return new OculusStorageKvRestorePlugin(getLocalStorage(), getOculusStorageServerProxy(), getZipUtils());
    }

    private KvRestoreCoordinator getKvRestoreCoordinator() {
        return new KvRestoreCoordinator(getOculusStorageKvRestorePlugin(), new OutputFactory(), new InputFactory(), new ByteArrayUtils(), getTelemetryService());
    }

    private RestoreCoordinator getRestoreCoordinator() {
        return new RestoreCoordinator(getOculusStorageRestorePlugin(), getSettingsService(), getFullRestoreCoordinator(), getKvRestoreCoordinator(), getAppBackupEligibilityFilter(), getTelemetryService());
    }

    private void initialize(Builder builder) {
        this.contextModule = builder.contextModule;
        this.provideUnifiedTelemetryLoggerProvider = DoubleCheck.provider(ContextModule_ProvideUnifiedTelemetryLoggerFactory.create(builder.contextModule));
        this.backupTransportModule = builder.backupTransportModule;
        this.vrFocusManagerProvider = DoubleCheck.provider(BackupTransportModule_VrFocusManagerFactory.create(builder.backupTransportModule));
    }

    @Override // com.oculus.backuptransportservice.BackupTransportServiceRootComponent
    public OculusBackupTransport getOculusBackupTransport() {
        return new OculusBackupTransport(getAppBackupEligibilityFilter(), getBackupStateHandler(), getBackupTransportInitializer(), getBackupCoordinator(), getRestoreCoordinator(), getTelemetryService());
    }

    @Override // com.oculus.backuptransportservice.BackupTransportServiceRootComponent
    public SettingsService getSettingsService() {
        return new SettingsService(ContextModule_ProvideSharedPreferencesFactory.proxyProvideSharedPreferences(this.contextModule));
    }

    @Override // com.oculus.backuptransportservice.BackupTransportServiceRootComponent
    public PinManager getPinManager() {
        return BackupTransportModule_PinManagerFactory.proxyPinManager(this.backupTransportModule, ContextModule_ProvideContextFactory.proxyProvideContext(this.contextModule), getTelemetryService(), getSettingsService());
    }

    public static final class Builder {
        private BackupTransportModule backupTransportModule;
        private ContextModule contextModule;

        private Builder() {
        }

        public BackupTransportServiceRootComponent build() {
            if (this.contextModule == null) {
                throw new IllegalStateException(ContextModule.class.getCanonicalName() + " must be set");
            }
            if (this.backupTransportModule == null) {
                this.backupTransportModule = new BackupTransportModule();
            }
            return new DaggerBackupTransportServiceRootComponent(this);
        }

        public Builder contextModule(ContextModule contextModule) {
            Preconditions.checkNotNull(contextModule);
            this.contextModule = contextModule;
            return this;
        }

        public Builder backupTransportModule(BackupTransportModule backupTransportModule) {
            Preconditions.checkNotNull(backupTransportModule);
            this.backupTransportModule = backupTransportModule;
            return this;
        }
    }
}
