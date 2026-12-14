package oculus.internal;

import android.app.AlarmManager;
import android.app.AppGlobals;
import android.app.PendingIntent;
import android.app.usage.UsageStats;
import android.app.usage.UsageStatsManager;
import android.content.BroadcastReceiver;
import android.content.Context;
import android.content.IntentFilter;
import android.content.SharedPreferences;
import android.content.pm.ApplicationInfo;
import android.content.pm.PackageInfo;
import android.content.pm.PackageManager;
import android.content.pm.PackageParser;
import android.database.sqlite.SQLiteDatabase;
import android.os.Binder;
import android.os.Environment;
import android.os.Process;
import android.os.RemoteException;
import android.os.ShellCommand;
import android.os.UserHandle;
import android.support.v4.app.NotificationCompat;
import android.util.Log;
import android.util.LruCache;
import android.util.Pair;
import com.oculus.license.Category;
import com.oculus.license.EvaluationResult;
import com.oculus.license.License;
import com.oculus.license.UserAction;
import com.oculus.license.VerificationResult;
import com.oculus.os.AnalyticsEvent;
import com.oculus.os.PackageMetadata;
import com.oculus.os.SettingsManager;
import com.oculus.os.UnifiedTelemetryLogger;
import java.io.ByteArrayInputStream;
import java.io.File;
import java.io.FileDescriptor;
import java.io.FileInputStream;
import java.io.FileOutputStream;
import java.io.IOException;
import java.io.PrintWriter;
import java.lang.reflect.Proxy;
import java.nio.ByteBuffer;
import java.security.MessageDigest;
import java.security.NoSuchAlgorithmException;
import java.security.cert.CertStore;
import java.security.cert.Certificate;
import java.security.cert.CertificateException;
import java.security.cert.CertificateFactory;
import java.security.cert.CollectionCertStoreParameters;
import java.util.ArrayList;
import java.util.Arrays;
import java.util.Collection;
import java.util.Comparator;
import java.util.HashSet;
import java.util.Iterator;
import java.util.LinkedList;
import java.util.List;
import java.util.Map;
import java.util.Objects;
import java.util.Set;
import java.util.concurrent.CompletableFuture;
import java.util.concurrent.ExecutorService;
import java.util.concurrent.Executors;
import java.util.function.Consumer;
import java.util.function.Function;
import java.util.function.IntFunction;
import java.util.function.Predicate;
import java.util.function.Supplier;
import java.util.function.ToLongFunction;
import java.util.stream.Collectors;
import oculus.internal.LicenseManagerService;
import oculus.internal.functional.Try;
import oculus.internal.license.EvaluationContext;
import oculus.internal.license.Evaluator;
import oculus.internal.license.LicenseCollection;
import oculus.internal.license.LicenseEvaluationException;
import oculus.internal.license.parsing.LicenseBlobParser;
import oculus.internal.license.parsing.LicenseParserImpl;
import oculus.internal.license.refresh.RefreshNotifier;
import oculus.internal.license.service.DisabledServiceImpl;
import oculus.internal.license.service.Dumper;
import oculus.internal.license.service.ExecutorProxy;
import oculus.internal.license.service.ILicenseManagerService;
import oculus.internal.license.service.PermissionWrapperImpl;
import oculus.internal.license.service.ServiceWrapper;
import oculus.internal.license.service.ShellCommandImpl;
import oculus.internal.license.store.BlobLoader;
import oculus.internal.license.store.CachingLicenseLoader;
import oculus.internal.license.store.DatabaseLicenseStore;
import oculus.internal.license.store.LicenseDbHelper;
import oculus.internal.license.store.LicenseDbSchemaMaintainer;
import oculus.internal.license.store.LicenseInstaller;
import oculus.internal.license.store.LicensePackageQueryCache;
import oculus.internal.license.store.LicenseStoreException;
import oculus.internal.pkgtelemetry.PackageMetadataCollector;

/* loaded from: classes.dex */
public class LicenseManagerService extends OculusSystemService {
    private static final int COMFORTABLE_EXPIRY_MARGIN = 86400;
    private static final String CONFIG_FILE = "license.config";
    private static final int DATABASE_CACHE_SIZE = -2000;
    private static final boolean DEBUG = false;
    public static final String INSTALL_LICENSE_PERMISSION = "com.oculus.permission.INSTALL_LICENSE";
    private static final String KEY_LICENSING_ENABLED = "licensing_enabled";
    private static final String KEY_LICENSING_ENFORCED = "licensing_enforced";
    private static final int LICENSE_CACHE_SIZE = 65536;
    private static final String LICENSE_MANAGEMENT_PACKAGE = "com.oculus.license";
    private static final int MAX_PRECACHED_PACKAGES = 30;
    private static final int ONE_WEEK_MS = 604800000;
    private static final int PACKAGE_METADATA_CACHE_SIZE = 65536;
    private static final int PACKAGE_QUERY_CACHE_SIZE = 4096;
    public static final String QUERY_LICENSE_PERMISSION = "com.oculus.permission.QUERY_LICENSE";
    private static final String REFRESH_ALL_LICENSES_ACTION = "com.oculus.license.REFRESH_ALL_LICENSES";
    public static final String REGISTER_LICENSE_SIGNER_PERMISSION = "com.oculus.permission.REGISTER_LICENSE_SIGNER";
    public static final String RESET_PERMISSION = "com.oculus.permission.RESET";
    public static final String RESTART_PERMISSION = "com.oculus.permission.RESTART";
    public static final String REVOKE_LICENSE_PERMISSION = "com.oculus.permission.REVOKE_LICENSE";
    private static final String SERVER_LICENSING_CERTIFICATE = "-----BEGIN CERTIFICATE-----\nMIIDojCCAooCCQC4hSH91p2tXTANBgkqhkiG9w0BAQUFADCBkzELMAkGA1UEBhMC\nVVMxEzARBgNVBAgMCkNhbGlmb3JuaWExEzARBgNVBAcMCk1lbmxvIFBhcmsxFzAV\nBgNVBAoMDkZhY2Vib29rLCBJbmMuMSQwIgYDVQQLDBtGYWNlYm9vayBUZWNobm9s\nb2dpZXMsIEluYy4xGzAZBgNVBAMMEmxpY2Vuc2Uub2N1bHVzLmNvbTAeFw0xOTEw\nMjMyMjE1MjhaFw0yMDEwMjIyMjE1MjhaMIGTMQswCQYDVQQGEwJVUzETMBEGA1UE\nCAwKQ2FsaWZvcm5pYTETMBEGA1UEBwwKTWVubG8gUGFyazEXMBUGA1UECgwORmFj\nZWJvb2ssIEluYy4xJDAiBgNVBAsMG0ZhY2Vib29rIFRlY2hub2xvZ2llcywgSW5j\nLjEbMBkGA1UEAwwSbGljZW5zZS5vY3VsdXMuY29tMIIBIDANBgkqhkiG9w0BAQEF\nAAOCAQ0AMIIBCAKCAQEA2FgXGZBd5eEfuOUWF1Cm7Vqp5FRfolgM9rG5CWl+Wcma\nLpJz97eMeNYS7eA55bvlR0FcBHW+3kX2gl1wM4recomdilnxY7MNX2r0BcbuY+pY\nbkTPkSVhbs50YEuHPXiSp+LiT3dEhunJRjFrcaUKzb8Jt0fR2ovbRPgSIir46pzN\nBkskPgCPH4Lsb8/iWuhWFM6PwukZWgLMN38Asbg8DQGhsYwAqWQ5CLrnHFR8bUMZ\nJai19Zo18HJum8yjTR91bGYr3GXnEBrZywvjqWl2Vx/D5F9OfwECyZVDvRLQwGsw\nO5QrpoCCxnxQip12lQkpfZgiUeHu0jXKV+2nWsknmQIBAzANBgkqhkiG9w0BAQUF\nAAOCAQEAJEZs6ATR07zOQHAAHLd4MK+6raFSAqBLHBDc/WyMPNSk9McgDOtiL4ZS\nnO+UZ11Sj84sRdTEoJPpR+awWD9+TPp33PLCVRAXaRwh87ruTO0lEBdQ1RA5FobB\nsIX3ysDDFK/sKFMq86ani/rveb6HTTxdJgBFRzXg4X9Jda9GLoTqxUAWGgLseVmU\nB5xm131jgLU1oaG4lALQu0O/Vwjfqpq0yjucrRlnu8oPcEQrTLUK7EKbSkzIzqa6\n49wMFNSkL7HkYynF8/NfnfoEc0O2jyLn0DKTT02CNmAS+g/BOwjWkA5VEmA4CrEI\nQSFug0AtCG7/aWpx8z9xXYxV5UYngA==\n-----END CERTIFICATE-----\n";
    private static final String TAG = "LicenseManager";
    public static final String UNREVOKE_LICENSE_PERMISSION = "com.oculus.permission.UNREVOKE_LICENSE";
    public static final String VERIFY_USER_ACTION_PERMISSION = "com.oculus.permission.VERIFY_USER_ACTION";
    private CachingLicenseLoader mCachingLoader;
    private Set<Certificate> mCertificates;
    private ExecutorService mExecutor;
    private ExecutorProxy mExecutorProxy;
    private LruCache<Long, License> mLicenseCache;
    private PackageChangeReceiver mPackageChangeReceiver;
    private PackageManager mPackageManager;
    private LruCache<String, PackageMetadata> mPackageMetadataCache;
    private LicensePackageQueryCache mPackageQueryCache;
    private RefreshNotifier mRefreshNotifier;
    private boolean mServiceInitialized;
    private ServiceWrapper mServiceWrapper;
    private SettingsManager mSettingsManager;
    private SharedPreferences mSharedPreferences;
    private DatabaseLicenseStore mStore;

    public LicenseManagerService(Context context) {
        super(context);
        this.mServiceInitialized = false;
    }

    public void onStart() {
        try {
            this.mSharedPreferences = getDeviceProtectedPreferences();
            this.mExecutor = Executors.newSingleThreadExecutor();
            this.mSettingsManager = new SettingsManager();
            Object proxyInstance = ExecutorProxy.getProxyInstance(this.mExecutor, new DisabledServiceImpl(new DisabledServiceImpl.RestartHelper() { // from class: oculus.internal.-$$Lambda$LicenseManagerService$OdMw62e_Qk460gRQ_EtNc4nqWAo
                @Override // oculus.internal.license.service.DisabledServiceImpl.RestartHelper
                public final void restart() {
                    LicenseManagerService.this.lambda$onStart$0$LicenseManagerService();
                }
            }));
            this.mExecutorProxy = (ExecutorProxy) Proxy.getInvocationHandler(proxyInstance);
            this.mExecutor.execute(new Runnable() { // from class: oculus.internal.-$$Lambda$LicenseManagerService$1-aeHkY_-F1sHhdEJGqvUNWPzdc
                @Override // java.lang.Runnable
                public final void run() {
                    LicenseManagerService.this.lambda$onStart$1$LicenseManagerService();
                }
            });
            publishBinderService("LicenseManager", new ServiceWrapper(new PermissionWrapperImpl((ILicenseManagerService) proxyInstance, new Consumer() { // from class: oculus.internal.-$$Lambda$LicenseManagerService$eMSa0NuFYDpl_LPFGdmBEda9xd8
                @Override // java.util.function.Consumer
                public final void accept(Object obj) {
                    LicenseManagerService.this.lambda$onStart$2$LicenseManagerService((String) obj);
                }
            })));
        } catch (Exception e) {
            Log.e("LicenseManager", "Failed startup for LicenseManagerService", e);
            throw new RuntimeException(e);
        }
    }

    public void onBootPhase(int i) {
        if (i == 500) {
            this.mPackageManager = getContext().getPackageManager();
        } else if (i == 550) {
            prepareService();
        }
    }

    public void prepareService() {
        this.mExecutor.execute(new Runnable() { // from class: oculus.internal.-$$Lambda$LicenseManagerService$kjv4CII9jkBPYUcRVUCN_09kQgY
            @Override // java.lang.Runnable
            public final void run() {
                LicenseManagerService.this.lambda$prepareService$3$LicenseManagerService();
            }
        });
        if (isLicensingEnabled()) {
            CompletableFuture.runAsync(new Runnable() { // from class: oculus.internal.-$$Lambda$LicenseManagerService$IDuNz23OT7UIe37R6jVblYBnXDQ
                @Override // java.lang.Runnable
                public final void run() {
                    LicenseManagerService.this.lambda$prepareService$4$LicenseManagerService();
                }
            });
        }
    }

    /* JADX INFO: Access modifiers changed from: private */
    class Implementation implements ILicenseManagerService {
        private Evaluator evaluator = new Evaluator();

        Implementation() {
        }

        @Override // oculus.internal.license.ILicenseManager
        public License installLicense(byte[] bArr) {
            License license;
            long currentTimeMillis = System.currentTimeMillis();
            try {
                license = LicenseManagerService.this.mStore.install(bArr);
            } catch (LicenseStoreException e) {
                Log.e("LicenseManager", "license install failed", e);
                license = null;
            }
            HashSet hashSet = new HashSet();
            if (license != null) {
                hashSet.add(Long.valueOf(license.id));
            }
            LicenseManagerService.this.reportLicenseInstallOperation(System.currentTimeMillis() - currentTimeMillis, hashSet);
            return license;
        }

        @Override // oculus.internal.license.ILicenseManager
        public License[] installLicenses(LicenseCollection licenseCollection, int i) {
            License[] licenseArr;
            List list = (List) licenseCollection.getBlobs().stream().map(new Function() { // from class: oculus.internal.-$$Lambda$LicenseManagerService$Implementation$RCybS91zaPXt82bsoZaz5vNR2eI
                @Override // java.util.function.Function
                public final Object apply(Object obj) {
                    ByteBuffer wrap;
                    wrap = ByteBuffer.wrap((byte[]) obj);
                    return wrap;
                }
            }).collect(Collectors.toList());
            long currentTimeMillis = System.currentTimeMillis();
            try {
                licenseArr = (License[]) LicenseManagerService.this.mStore.install(list, i).toArray(new License[0]);
            } catch (LicenseStoreException e) {
                Log.e("LicenseManager", "license install failed", e);
                licenseArr = null;
            }
            HashSet hashSet = new HashSet();
            if (licenseArr != null) {
                hashSet.addAll((Collection) Arrays.stream(licenseArr).map(new Function() { // from class: oculus.internal.-$$Lambda$LicenseManagerService$Implementation$F9jfDwc59P3vgiLMBESpy6n0Xcw
                    @Override // java.util.function.Function
                    public final Object apply(Object obj) {
                        Long valueOf;
                        valueOf = Long.valueOf(((License) obj).id);
                        return valueOf;
                    }
                }).collect(Collectors.toSet()));
            }
            LicenseManagerService.this.reportLicenseInstallOperation(System.currentTimeMillis() - currentTimeMillis, hashSet);
            return licenseArr;
        }

        @Override // oculus.internal.license.ILicenseManager
        public VerificationResult verifyActionAgainstPackageMetadata(UserAction userAction, List<String> list, PackageMetadata packageMetadata) {
            VerificationResult verifyInternal;
            if (LicenseManagerService.this.isSystemOrPrivilegedPackage(packageMetadata.packageIdentifier)) {
                verifyInternal = VerificationResult.USER_ACTION_GRANTED;
            } else {
                verifyInternal = verifyInternal(packageMetadata, userAction, list);
            }
            if (!LicenseManagerService.this.isLicensingEnforced()) {
                return VerificationResult.USER_ACTION_GRANTED;
            }
            return verifyInternal;
        }

        @Override // oculus.internal.license.ILicenseManager
        public VerificationResult verifyActionAgainstPackageId(UserAction userAction, List<String> list, String str) {
            VerificationResult verificationResult;
            if (LicenseManagerService.this.isSystemOrPrivilegedPackage(str)) {
                verificationResult = VerificationResult.USER_ACTION_GRANTED;
            } else {
                try {
                    verificationResult = verifyInternal(LicenseManagerService.this.getPackageMetadata(str), userAction, list);
                } catch (Exception e) {
                    Log.e("LicenseManager", "Unable to obtain package metadata for " + str, e);
                    verificationResult = VerificationResult.USER_ACTION_DENIED;
                }
            }
            if (!LicenseManagerService.this.isLicensingEnforced()) {
                return VerificationResult.USER_ACTION_GRANTED;
            }
            return verificationResult;
        }

        @Override // oculus.internal.license.ILicenseManager
        public EvaluationResult evaluateActionAgainstPackageMetadata(UserAction userAction, List<String> list, PackageMetadata packageMetadata) {
            try {
                return (EvaluationResult) evaluateInternal(userAction, new EvaluationContext.Builder().addSecurityPrincipals(list).setPackageMetadata(packageMetadata).build()).second;
            } catch (Exception e) {
                throw new RuntimeException("Error evaluation licenses", e);
            }
        }

        @Override // oculus.internal.license.ILicenseManager
        public EvaluationResult evaluateActionAgainstPackageId(UserAction userAction, List<String> list, String str) {
            try {
                return evaluateActionAgainstPackageMetadata(userAction, list, LicenseManagerService.this.getPackageMetadata(str));
            } catch (PackageManager.NameNotFoundException | PackageParser.PackageParserException e) {
                throw new RuntimeException("Error evaluating licenses", e);
            }
        }

        @Override // oculus.internal.license.ILicenseManager
        public boolean revokeLicenses(long[] jArr) {
            return LicenseManagerService.this.mStore.revokeLicenses((Collection) Arrays.stream(jArr).boxed().collect(Collectors.toList()));
        }

        @Override // oculus.internal.license.ILicenseManager
        public boolean unrevokeLicenses(long[] jArr) {
            return LicenseManagerService.this.mStore.unrevokeLicenses((Collection) Arrays.stream(jArr).boxed().collect(Collectors.toList()));
        }

        @Override // oculus.internal.license.ILicenseManager
        public License[] queryByCategoryAndSecurityPrincipals(Category category, List<String> list) {
            return (License[]) Evaluator.filterByEvaluationContext(LicenseManagerService.this.mStore.queryLicensesStreamByCategory(category), new EvaluationContext.Builder().addSecurityPrincipals(list).build()).toArray(new IntFunction() { // from class: oculus.internal.-$$Lambda$LicenseManagerService$Implementation$M0_OXLOKgusaqaMG6Ghi1S7hKp4
                @Override // java.util.function.IntFunction
                public final Object apply(int i) {
                    return LicenseManagerService.Implementation.lambda$queryByCategoryAndSecurityPrincipals$2(i);
                }
            });
        }

        static /* synthetic */ License[] lambda$queryByCategoryAndSecurityPrincipals$2(int i) {
            return new License[i];
        }

        @Override // oculus.internal.license.ILicenseManager
        public License[] queryLicenses(String str, String[] strArr, String str2) {
            return (License[]) LicenseManagerService.this.mStore.queryLicenses(str, strArr, str2).toArray(new License[0]);
        }

        @Override // oculus.internal.license.ILicenseManager
        public License[] queryByPackage(PackageMetadata packageMetadata) {
            return (License[]) LicenseManagerService.this.mStore.queryLicensesByPackage(packageMetadata.packageIdentifier, Arrays.asList(packageMetadata.signatures)).toArray(new License[0]);
        }

        @Override // oculus.internal.license.ILicenseManager
        public boolean registerLicenseSigner(byte[] bArr) {
            try {
                if (LicenseManagerService.this.mCertificates.add(CertificateFactory.getInstance("X.509").generateCertificate(new ByteArrayInputStream(bArr)))) {
                    LicenseManagerService.this.persistCertificates();
                    return true;
                }
                return true;
            } catch (CertificateException e) {
                Log.e("LicenseManager", "Error while registering new license certificate", e);
                return false;
            }
        }

        @Override // oculus.internal.license.ILicenseManager
        public boolean reset() {
            LicenseManagerService.this.stop();
            LicenseManagerService.this.mSharedPreferences.edit().clear().commit();
            LicenseManagerService.this.deleteCertificates();
            try {
                SQLiteDatabase.deleteDatabase(LicenseManagerService.this.getContext().getDatabasePath(LicenseDbHelper.DATABASE_NAME));
                LicenseManagerService.this.start();
                return true;
            } catch (Exception e) {
                Log.e("LicenseManager", "Failed to reset LicenseManager!", e);
                return false;
            }
        }

        @Override // oculus.internal.license.service.ILicenseManagerService
        public void dump(FileDescriptor fileDescriptor, PrintWriter printWriter, String[] strArr) {
            new Dumper(LicenseManagerService.this.isLicensingEnabled(), LicenseManagerService.this.isLicensingEnforced(), LicenseManagerService.this.mPackageMetadataCache, LicenseManagerService.this.mStore, LicenseManagerService.this.mCachingLoader, LicenseManagerService.this.mCertificates).dump(printWriter, strArr);
        }

        @Override // oculus.internal.license.service.ILicenseManagerService
        public int shellCommand(ILicenseManagerService.ShellCommandName shellCommandName, ShellCommand shellCommand) {
            return new ShellCommandImpl(this).shellCommand(shellCommandName, shellCommand);
        }

        @Override // oculus.internal.license.ILicenseManager
        public void restart() {
            LicenseManagerService.this.lambda$stop$5$LicenseManagerService();
        }

        private VerificationResult verifyInternal(PackageMetadata packageMetadata, UserAction userAction, List<String> list) {
            Collection collection;
            String str;
            String str2;
            VerificationResult verificationResult = VerificationResult.USER_ACTION_DENIED;
            long currentTimeMillis = System.currentTimeMillis();
            String str3 = packageMetadata.packageIdentifier;
            try {
                Pair<Collection<License>, EvaluationResult> evaluateInternal = evaluateInternal(userAction, new EvaluationContext.Builder().addSecurityPrincipals(list).setPackageMetadata(packageMetadata).build());
                collection = (Collection) evaluateInternal.first;
                try {
                    if (evaluateInternal.second == EvaluationResult.USER_ACTION_GRANTED) {
                        verificationResult = VerificationResult.USER_ACTION_GRANTED;
                    } else {
                        verificationResult = VerificationResult.USER_ACTION_DENIED;
                    }
                } catch (LicenseEvaluationException e) {
                    e = e;
                    Log.e("LicenseManager", "License evaluation failed ", e);
                    str = "";
                    if (collection == null) {
                    }
                    str2 = "";
                    if (list != null) {
                        str = (String) list.stream().map(new Function() { // from class: oculus.internal.-$$Lambda$LicenseManagerService$Implementation$Gk0e1z0KPQtMbiyeo3EL6TO9VOM
                            @Override // java.util.function.Function
                            public final Object apply(Object obj) {
                                return LicenseManagerService.Implementation.lambda$verifyInternal$4((String) obj);
                            }
                        }).collect(Collectors.joining(",", "[", "]"));
                    }
                    boolean isLicensingEnabled = LicenseManagerService.this.isLicensingEnabled();
                    boolean isLicensingEnforced = LicenseManagerService.this.isLicensingEnforced();
                    AnalyticsEvent analyticsEvent = new AnalyticsEvent("oculus_license_check");
                    analyticsEvent.setExtra("check_license_user_action", userAction.name()).setExtra("check_license_duration_ms", Long.valueOf(System.currentTimeMillis() - currentTimeMillis)).setExtra("check_license_result", verificationResult.name()).setExtra("check_license_target_package", str3).setExtra("check_license_package_metadata_collected", true).setExtra("check_license_target_security_principals", str).setExtra("found_licenses", str2);
                    LicenseManagerService.this.reportLicenseOperation(analyticsEvent, isLicensingEnabled, isLicensingEnforced);
                    return verificationResult;
                }
            } catch (LicenseEvaluationException e2) {
                e = e2;
                collection = null;
            }
            str = "";
            if (collection == null && !collection.isEmpty()) {
                str2 = (String) collection.stream().map(new Function() { // from class: oculus.internal.-$$Lambda$LicenseManagerService$Implementation$XSX7OSh46NpsP5vV6S7CQ63-r3s
                    @Override // java.util.function.Function
                    public final Object apply(Object obj) {
                        String valueOf;
                        valueOf = String.valueOf(((License) obj).id);
                        return valueOf;
                    }
                }).collect(Collectors.joining(",", "[", "]"));
            } else {
                str2 = "";
            }
            if (list != null && !list.isEmpty()) {
                str = (String) list.stream().map(new Function() { // from class: oculus.internal.-$$Lambda$LicenseManagerService$Implementation$Gk0e1z0KPQtMbiyeo3EL6TO9VOM
                    @Override // java.util.function.Function
                    public final Object apply(Object obj) {
                        return LicenseManagerService.Implementation.lambda$verifyInternal$4((String) obj);
                    }
                }).collect(Collectors.joining(",", "[", "]"));
            }
            boolean isLicensingEnabled2 = LicenseManagerService.this.isLicensingEnabled();
            boolean isLicensingEnforced2 = LicenseManagerService.this.isLicensingEnforced();
            AnalyticsEvent analyticsEvent2 = new AnalyticsEvent("oculus_license_check");
            analyticsEvent2.setExtra("check_license_user_action", userAction.name()).setExtra("check_license_duration_ms", Long.valueOf(System.currentTimeMillis() - currentTimeMillis)).setExtra("check_license_result", verificationResult.name()).setExtra("check_license_target_package", str3).setExtra("check_license_package_metadata_collected", true).setExtra("check_license_target_security_principals", str).setExtra("found_licenses", str2);
            LicenseManagerService.this.reportLicenseOperation(analyticsEvent2, isLicensingEnabled2, isLicensingEnforced2);
            return verificationResult;
        }

        static /* synthetic */ String lambda$verifyInternal$4(String str) {
            return '\"' + str + '\"';
        }

        private Pair<Collection<License>, EvaluationResult> evaluateInternal(UserAction userAction, EvaluationContext evaluationContext) throws LicenseEvaluationException {
            Collection<License> queryLicensesByPackage = LicenseManagerService.this.mStore.queryLicensesByPackage(evaluationContext.packageMetadata.packageIdentifier, new ArrayList());
            return new Pair<>(queryLicensesByPackage, this.evaluator.evaluate(evaluationContext, queryLicensesByPackage, userAction));
        }
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void start() {
        lambda$onStart$1$LicenseManagerService();
        lambda$prepareService$3$LicenseManagerService();
    }

    /* JADX INFO: Access modifiers changed from: private */
    /* renamed from: earlyStart, reason: merged with bridge method [inline-methods] */
    public void lambda$onStart$1$LicenseManagerService() {
        if (isLicensingEnabled()) {
            initializeService();
            this.mExecutorProxy.setTarget(new Implementation());
        }
    }

    /* JADX INFO: Access modifiers changed from: private */
    /* renamed from: lateStart, reason: merged with bridge method [inline-methods] */
    public void lambda$prepareService$3$LicenseManagerService() {
        if (isLicensingEnabled() && this.mServiceInitialized) {
            registerPackageChangeReceiver();
            registerRefreshNotifier();
        }
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void stop() {
        tearDownService();
        unregisterPackageChangeReceiver();
        this.mExecutorProxy.setTarget(new DisabledServiceImpl(new DisabledServiceImpl.RestartHelper() { // from class: oculus.internal.-$$Lambda$LicenseManagerService$0OLbV5py93Vq0jNpLkXnp_wJn-Q
            @Override // oculus.internal.license.service.DisabledServiceImpl.RestartHelper
            public final void restart() {
                LicenseManagerService.this.lambda$stop$5$LicenseManagerService();
            }
        }));
    }

    /* JADX INFO: Access modifiers changed from: private */
    /* renamed from: restart, reason: merged with bridge method [inline-methods] and merged with bridge method [inline-methods] */
    public void lambda$stop$5$LicenseManagerService() {
        stop();
        start();
    }

    private void initializeService() {
        if (this.mServiceInitialized) {
            return;
        }
        try {
            CertificateFactory certificateFactory = CertificateFactory.getInstance("X.509");
            ByteArrayInputStream byteArrayInputStream = new ByteArrayInputStream(SERVER_LICENSING_CERTIFICATE.getBytes());
            this.mCertificates = loadCertificates(certificateFactory);
            this.mCertificates.add(certificateFactory.generateCertificate(byteArrayInputStream));
            LicenseBlobParser licenseBlobParser = new LicenseBlobParser(CertStore.getInstance("Collection", new CollectionCertStoreParameters(this.mCertificates)));
            LicenseParserImpl create = LicenseParserImpl.create();
            LicenseInstaller licenseInstaller = new LicenseInstaller(licenseBlobParser, create);
            SQLiteDatabase writableDatabase = new LicenseDbHelper(getContext(), new LicenseDbSchemaMaintainer(licenseInstaller), -2000).getWritableDatabase();
            BlobLoader blobLoader = new BlobLoader(licenseBlobParser, create);
            this.mLicenseCache = CachingLicenseLoader.createCache(65536);
            this.mCachingLoader = new CachingLicenseLoader(blobLoader, this.mLicenseCache);
            this.mPackageQueryCache = new LicensePackageQueryCache(this.mLicenseCache, 4096);
            this.mStore = new DatabaseLicenseStore(writableDatabase, licenseInstaller, this.mCachingLoader, this.mPackageQueryCache);
            this.mStore.registerObserver(this.mCachingLoader);
            this.mPackageMetadataCache = new LruCache<String, PackageMetadata>(65536) { // from class: oculus.internal.LicenseManagerService.1
                /* JADX INFO: Access modifiers changed from: protected */
                @Override // android.util.LruCache
                public int sizeOf(String str, PackageMetadata packageMetadata) {
                    return packageMetadata.size();
                }
            };
            this.mServiceInitialized = true;
        } catch (Exception e) {
            Log.e("LicenseManager", "Failed to initialize service; will remain disabled");
            DatabaseLicenseStore databaseLicenseStore = this.mStore;
            if (databaseLicenseStore != null) {
                databaseLicenseStore.close();
            }
            this.mStore = null;
            this.mPackageMetadataCache = null;
            this.mCachingLoader = null;
            this.mCertificates = null;
        }
    }

    private void tearDownService() {
        if (!this.mServiceInitialized) {
            return;
        }
        unregisterRefreshNotifier();
        this.mServiceInitialized = false;
        this.mStore.close();
        this.mStore = null;
        this.mPackageMetadataCache = null;
        this.mCachingLoader = null;
        this.mCertificates = null;
    }

    private void registerRefreshNotifier() {
        if (this.mRefreshNotifier != null) {
            return;
        }
        android.content.Intent intent = new android.content.Intent(REFRESH_ALL_LICENSES_ACTION);
        intent.setPackage("com.oculus.license");
        this.mRefreshNotifier = RefreshNotifier.getInstance((AlarmManager) getContext().getSystemService(NotificationCompat.CATEGORY_ALARM), this.mStore, PendingIntent.getService(getContext(), 0, intent, 335544320), COMFORTABLE_EXPIRY_MARGIN);
        this.mStore.registerObserver(this.mRefreshNotifier);
    }

    private void unregisterRefreshNotifier() {
        RefreshNotifier refreshNotifier = this.mRefreshNotifier;
        if (refreshNotifier == null) {
            return;
        }
        this.mStore.unregisterObserver(refreshNotifier);
        this.mRefreshNotifier = null;
    }

    private void registerPackageChangeReceiver() {
        if (this.mPackageChangeReceiver != null) {
            return;
        }
        this.mPackageChangeReceiver = new PackageChangeReceiver();
        IntentFilter intentFilter = new IntentFilter();
        intentFilter.addAction("android.intent.action.PACKAGE_ADDED");
        intentFilter.addAction("android.intent.action.PACKAGE_REMOVED");
        intentFilter.addDataScheme("package");
        getContext().registerReceiver(this.mPackageChangeReceiver, intentFilter);
    }

    private void unregisterPackageChangeReceiver() {
        if (this.mPackageChangeReceiver == null) {
            return;
        }
        getContext().unregisterReceiver(this.mPackageChangeReceiver);
        this.mPackageChangeReceiver = null;
    }

    /* JADX INFO: Access modifiers changed from: private */
    /* renamed from: primePackageMetadataCache, reason: merged with bridge method [inline-methods] */
    public void lambda$prepareService$4$LicenseManagerService() {
        UsageStatsManager usageStatsManager = (UsageStatsManager) getContext().getSystemService("usagestats");
        long currentTimeMillis = System.currentTimeMillis();
        final Map<String, UsageStats> queryAndAggregateUsageStats = usageStatsManager.queryAndAggregateUsageStats(currentTimeMillis - 604800000, currentTimeMillis);
        final LinkedList linkedList = (LinkedList) queryAndAggregateUsageStats.keySet().stream().map(new Function() { // from class: oculus.internal.-$$Lambda$LicenseManagerService$MokH-fy5K5MkngX5egTwDhWE7Yc
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return LicenseManagerService.this.lambda$primePackageMetadataCache$7$LicenseManagerService((String) obj);
            }
        }).filter(new Predicate() { // from class: oculus.internal.-$$Lambda$LicenseManagerService$V6bBwvapyUzeumXeGIN95lYLu78
            @Override // java.util.function.Predicate
            public final boolean test(Object obj) {
                return LicenseManagerService.this.lambda$primePackageMetadataCache$9$LicenseManagerService((Try) obj);
            }
        }).sorted(Comparator.comparingLong(new ToLongFunction() { // from class: oculus.internal.-$$Lambda$LicenseManagerService$Y15A05fKaPCFuy0ySzdLkScK9yc
            @Override // java.util.function.ToLongFunction
            public final long applyAsLong(Object obj) {
                long longValue;
                longValue = ((Long) ((Try) obj).tryMap(new Try.F1() { // from class: oculus.internal.-$$Lambda$LicenseManagerService$sh9moooEg-APc-gDbJ0kkPhWbgk
                    @Override // oculus.internal.functional.Try.F1
                    public final Object get(Object obj2) {
                        Long valueOf;
                        valueOf = Long.valueOf(((UsageStats) r1.get(((PackageInfo) obj2).packageName)).getLastTimeUsed());
                        return valueOf;
                    }
                }).orElse(0L)).longValue();
                return longValue;
            }
        }).reversed()).limit(30L).map(new Function() { // from class: oculus.internal.-$$Lambda$LicenseManagerService$g7BvShnEcwBJCQHiwIA_qTfazQk
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return LicenseManagerService.lambda$primePackageMetadataCache$12((Try) obj);
            }
        }).filter(new Predicate() { // from class: oculus.internal.-$$Lambda$ruICEu1XsjbPI1xrLuN_1mR8VV8
            @Override // java.util.function.Predicate
            public final boolean test(Object obj) {
                return Objects.nonNull((PackageMetadata) obj);
            }
        }).collect(Collectors.toCollection(new Supplier() { // from class: oculus.internal.-$$Lambda$vj0u7_xDM0lr_9YZgFS7Tq8Esr0
            @Override // java.util.function.Supplier
            public final Object get() {
                return new LinkedList();
            }
        }));
        this.mExecutor.execute(new Runnable() { // from class: oculus.internal.-$$Lambda$LicenseManagerService$OMH9d44ap0N5-PklOsfhv8maL9g
            @Override // java.lang.Runnable
            public final void run() {
                LicenseManagerService.this.lambda$primePackageMetadataCache$13$LicenseManagerService(linkedList);
            }
        });
    }

    public /* synthetic */ PackageInfo lambda$primePackageMetadataCache$6$LicenseManagerService(String str) throws Exception {
        return this.mPackageManager.getPackageInfo(str, 0);
    }

    public /* synthetic */ Try lambda$primePackageMetadataCache$7$LicenseManagerService(final String str) {
        return Try.Try(new Try.F0() { // from class: oculus.internal.-$$Lambda$LicenseManagerService$mscvxq_1KQZde_oTiP4yFw79G_U
            @Override // oculus.internal.functional.Try.F0
            public final Object get() {
                return LicenseManagerService.this.lambda$primePackageMetadataCache$6$LicenseManagerService(str);
            }
        });
    }

    public /* synthetic */ Boolean lambda$primePackageMetadataCache$8$LicenseManagerService(PackageInfo packageInfo) throws Exception {
        return Boolean.valueOf(!isSystemOrPrivilegedPackage(packageInfo));
    }

    public /* synthetic */ boolean lambda$primePackageMetadataCache$9$LicenseManagerService(Try r2) {
        return ((Boolean) r2.tryMap(new Try.F1() { // from class: oculus.internal.-$$Lambda$LicenseManagerService$7mteFzhInEAHK0NspzFOZJPiD9w
            @Override // oculus.internal.functional.Try.F1
            public final Object get(Object obj) {
                return LicenseManagerService.this.lambda$primePackageMetadataCache$8$LicenseManagerService((PackageInfo) obj);
            }
        }).orElse(false)).booleanValue();
    }

    static /* synthetic */ PackageMetadata lambda$primePackageMetadataCache$12(Try r1) {
        return (PackageMetadata) r1.tryMap(new Try.F1() { // from class: oculus.internal.-$$Lambda$LicenseManagerService$p4bt9yCUDszZggdjEVy3jCrG1iQ
            @Override // oculus.internal.functional.Try.F1
            public final Object get(Object obj) {
                PackageMetadata collectPackageMetadata;
                collectPackageMetadata = LicenseManagerService.collectPackageMetadata((PackageInfo) obj);
                return collectPackageMetadata;
            }
        }).orElse(null);
    }

    /* JADX INFO: Access modifiers changed from: private */
    /* renamed from: processMruPackageMetadata, reason: merged with bridge method [inline-methods] */
    public void lambda$primePackageMetadataCache$13$LicenseManagerService(LinkedList<PackageMetadata> linkedList) {
        if (!this.mServiceInitialized) {
            return;
        }
        linkedList.descendingIterator().forEachRemaining(new Consumer() { // from class: oculus.internal.-$$Lambda$LicenseManagerService$qYTvJ7b_tjsDsRntYJ-dTNBb_Hw
            @Override // java.util.function.Consumer
            public final void accept(Object obj) {
                LicenseManagerService.this.lambda$processMruPackageMetadata$14$LicenseManagerService((PackageMetadata) obj);
            }
        });
    }

    public /* synthetic */ void lambda$processMruPackageMetadata$14$LicenseManagerService(PackageMetadata packageMetadata) {
        this.mPackageMetadataCache.put(packageMetadata.packageIdentifier, packageMetadata);
    }

    /* JADX INFO: Access modifiers changed from: private */
    public static PackageMetadata collectPackageMetadata(PackageInfo packageInfo) throws PackageParser.PackageParserException {
        return PackageMetadataCollector.createFromPackage(packageInfo, PackageMetadataCollector.INCLUDE_SIGNATURES);
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void persistCertificates() {
        getContext().createDeviceProtectedStorageContext();
        File file = new File(Environment.getDataDirectory(), "system/licensing");
        if (file.exists() && !file.isDirectory()) {
            file.delete();
        }
        if (!file.exists()) {
            file.mkdirs();
        }
        try {
            MessageDigest messageDigest = MessageDigest.getInstance("SHA-256");
            Iterator<Certificate> it = this.mCertificates.iterator();
            while (it.hasNext()) {
                byte[] encoded = it.next().getEncoded();
                File file2 = new File(file, HexString.encode(messageDigest.digest(encoded)).substring(0, 8) + ".der");
                if (!file2.exists()) {
                    FileOutputStream fileOutputStream = new FileOutputStream(file2);
                    fileOutputStream.write(encoded);
                    fileOutputStream.close();
                }
            }
        } catch (IOException | NoSuchAlgorithmException | CertificateException e) {
            Log.e("LicenseManager", "Failed to persist certificates", e);
            throw new RuntimeException("Failed to persist certificates");
        }
    }

    private Set<Certificate> loadCertificates(final CertificateFactory certificateFactory) {
        getContext().createDeviceProtectedStorageContext();
        File[] listFiles = new File(Environment.getDataDirectory(), "system/licensing").listFiles();
        if (listFiles != null) {
            return (Set) Arrays.stream(listFiles).map(new Function() { // from class: oculus.internal.-$$Lambda$LicenseManagerService$4P84L2XAvgUqu2jPkPipz9_EQVg
                @Override // java.util.function.Function
                public final Object apply(Object obj) {
                    Try Try;
                    Try = Try.Try(new Try.F0() { // from class: oculus.internal.-$$Lambda$LicenseManagerService$R-WE18598cu7wnttSBf76ng_GpI
                        @Override // oculus.internal.functional.Try.F0
                        public final Object get() {
                            return LicenseManagerService.lambda$loadCertificates$15(r1);
                        }
                    });
                    return Try;
                }
            }).map(new Function() { // from class: oculus.internal.-$$Lambda$LicenseManagerService$FJn1l46JBnS7n1zrzwo698UghbE
                @Override // java.util.function.Function
                public final Object apply(Object obj) {
                    Try tryMap;
                    tryMap = ((Try) obj).tryMap(new Try.F1() { // from class: oculus.internal.-$$Lambda$LicenseManagerService$wlAMXCORlBcxnh5rDQZyD78-u7o
                        @Override // oculus.internal.functional.Try.F1
                        public final Object get(Object obj2) {
                            Certificate generateCertificate;
                            generateCertificate = r1.generateCertificate((FileInputStream) obj2);
                            return generateCertificate;
                        }
                    });
                    return tryMap;
                }
            }).map(new Function() { // from class: oculus.internal.-$$Lambda$LicenseManagerService$g4yQWq61GLiP94QY0hGNazDsXj4
                @Override // java.util.function.Function
                public final Object apply(Object obj) {
                    return LicenseManagerService.lambda$loadCertificates$19((Try) obj);
                }
            }).collect(Collectors.toCollection(new Supplier() { // from class: oculus.internal.-$$Lambda$1IrdwagwK5Z4XLGsWWC25XLtr5Q
                @Override // java.util.function.Supplier
                public final Object get() {
                    return new HashSet();
                }
            }));
        }
        return new HashSet();
    }

    static /* synthetic */ FileInputStream lambda$loadCertificates$15(File file) throws Exception {
        return new FileInputStream(file);
    }

    static /* synthetic */ Certificate lambda$loadCertificates$19(Try r1) {
        return (Certificate) r1.orElse(null);
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void deleteCertificates() {
        getContext().createDeviceProtectedStorageContext();
        File[] listFiles = new File(Environment.getDataDirectory(), "system/licensing").listFiles();
        if (listFiles != null) {
            Arrays.stream(listFiles).forEach(new Consumer() { // from class: oculus.internal.-$$Lambda$g3WkdvFFUalWB3NWqSghsuvkzbg
                @Override // java.util.function.Consumer
                public final void accept(Object obj) {
                    ((File) obj).delete();
                }
            });
        }
    }

    /* JADX INFO: Access modifiers changed from: private */
    /* renamed from: ensurePermissionIsGranted, reason: merged with bridge method [inline-methods] */
    public void lambda$onStart$2$LicenseManagerService(String str) {
        if ("com.oculus.permission.RESTART".equals(str)) {
            return;
        }
        int callingUid = Binder.getCallingUid();
        if (!isPrivilegedCaller(callingUid, Binder.getCallingPid()) && getContext().checkCallingPermission(str) != 0) {
            throw new SecurityException(String.format("%s: Permission denied: %s. callingUid: %d", "LicenseManager", str, Integer.valueOf(callingUid)));
        }
    }

    /* JADX INFO: Access modifiers changed from: private */
    public boolean isSystemOrPrivilegedPackage(String str) {
        try {
            return isSystemOrPrivilegedPackage(this.mPackageManager.getPackageInfo(str, 0));
        } catch (PackageManager.NameNotFoundException e) {
            return false;
        }
    }

    /* JADX INFO: Access modifiers changed from: private */
    public boolean isSystemOrPrivilegedPackage(PackageInfo packageInfo) {
        ApplicationInfo applicationInfo = packageInfo.applicationInfo;
        return applicationInfo.isPrivilegedApp() || applicationInfo.isUpdatedSystemApp() || applicationInfo.isSystemApp();
    }

    private boolean isPrivilegedCaller(int i, int i2) {
        if (i == 1000 || i == 0 || i2 == Process.myPid()) {
            return true;
        }
        if (i == 2000) {
            return false;
        }
        try {
            return AppGlobals.getPackageManager().isUidPrivileged(UserHandle.getAppId(i));
        } catch (RemoteException e) {
            Log.wtf("LicenseManager", "RemoteException occurred while fetching uid flag", e);
            return false;
        }
    }

    /* JADX INFO: Access modifiers changed from: private */
    public PackageMetadata getPackageMetadata(String str) throws PackageManager.NameNotFoundException, PackageParser.PackageParserException {
        PackageInfo packageInfo = this.mPackageManager.getPackageInfo(str, 0);
        PackageMetadata packageMetadata = this.mPackageMetadataCache.get(str);
        if (packageMetadata != null && (packageMetadata.firstInstallTime != packageInfo.firstInstallTime || packageMetadata.lastUpdateTime != packageInfo.lastUpdateTime)) {
            this.mPackageMetadataCache.remove(str);
            packageMetadata = null;
        }
        if (packageMetadata != null) {
            return packageMetadata;
        }
        PackageMetadata collectPackageMetadata = collectPackageMetadata(packageInfo);
        this.mPackageMetadataCache.put(str, collectPackageMetadata);
        return collectPackageMetadata;
    }

    private SharedPreferences getDeviceProtectedPreferences() {
        return getContext().createDeviceProtectedStorageContext().getSharedPreferences(getConfigFile(), 0);
    }

    private File getConfigFile() {
        return new File(Environment.getDataSystemDirectory(), CONFIG_FILE);
    }

    /* JADX INFO: Access modifiers changed from: private */
    public boolean isLicensingEnabled() {
        return this.mSettingsManager.getInt(SettingsManager.LICENSING_MODE, 0) >= 1;
    }

    /* JADX INFO: Access modifiers changed from: private */
    public boolean isLicensingEnforced() {
        return this.mSettingsManager.getInt(SettingsManager.LICENSING_MODE, 0) == 2;
    }

    private void onLicensingEnabledMaybeChanged() {
        if (isLicensingEnabled()) {
            registerPackageChangeReceiver();
            registerRefreshNotifier();
        } else {
            unregisterPackageChangeReceiver();
            unregisterRefreshNotifier();
        }
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void reportLicenseInstallOperation(long j, Set<Long> set) {
        AnalyticsEvent analyticsEvent = new AnalyticsEvent("oculus_license_install");
        boolean isLicensingEnabled = isLicensingEnabled();
        boolean isLicensingEnforced = isLicensingEnforced();
        analyticsEvent.setExtra("install_license_duration_ms", Long.valueOf(j)).setExtra("install_license_result", Boolean.valueOf(!set.isEmpty())).setExtra("installed_licenses", (String) set.stream().map(new Function() { // from class: oculus.internal.-$$Lambda$LicenseManagerService$W2VNeOkO2axWYGV4ze7jCqkdsmc
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                String valueOf;
                valueOf = String.valueOf((Long) obj);
                return valueOf;
            }
        }).collect(Collectors.joining(",", "[", "]")));
        reportLicenseOperation(analyticsEvent, isLicensingEnabled, isLicensingEnforced);
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void reportLicenseOperation(AnalyticsEvent analyticsEvent, boolean z, boolean z2) {
        UnifiedTelemetryLogger unifiedTelemetryLogger = UnifiedTelemetryLogger.getInstance(getContext());
        analyticsEvent.setExtra(KEY_LICENSING_ENABLED, Boolean.valueOf(z)).setExtra(KEY_LICENSING_ENFORCED, Boolean.valueOf(z2));
        unifiedTelemetryLogger.reportEvent(analyticsEvent, false);
    }

    /* JADX INFO: Access modifiers changed from: private */
    class PackageChangeReceiver extends BroadcastReceiver {
        private PackageChangeReceiver() {
        }

        @Override // android.content.BroadcastReceiver
        public void onReceive(Context context, android.content.Intent intent) {
            String schemeSpecificPart = intent.getData() != null ? intent.getData().getSchemeSpecificPart() : null;
            if (schemeSpecificPart == null) {
                return;
            }
            String action = intent.getAction();
            char c = 65535;
            int hashCode = action.hashCode();
            if (hashCode != 525384130) {
                if (hashCode == 1544582882 && action.equals("android.intent.action.PACKAGE_ADDED")) {
                    c = 0;
                }
            } else if (action.equals("android.intent.action.PACKAGE_REMOVED")) {
                c = 1;
            }
            if (c == 0) {
                handlePackageAdded(schemeSpecificPart);
                return;
            }
            if (c == 1) {
                handlePackageRemoved(schemeSpecificPart);
                return;
            }
            Log.w("LicenseManager", "Unexpected broadcast: " + intent.getAction());
        }

        private void handlePackageAdded(final String str) {
            CompletableFuture.runAsync(new Runnable() { // from class: oculus.internal.-$$Lambda$LicenseManagerService$PackageChangeReceiver$DczheTMlSrd-1TP2M4GnKLJ-5Gw
                @Override // java.lang.Runnable
                public final void run() {
                    LicenseManagerService.PackageChangeReceiver.this.lambda$handlePackageAdded$1$LicenseManagerService$PackageChangeReceiver(str);
                }
            });
        }

        public /* synthetic */ void lambda$handlePackageAdded$1$LicenseManagerService$PackageChangeReceiver(String str) {
            try {
                PackageInfo packageInfo = LicenseManagerService.this.mPackageManager.getPackageInfo(str, 0);
                if (!LicenseManagerService.this.isSystemOrPrivilegedPackage(packageInfo)) {
                    final PackageMetadata collectPackageMetadata = LicenseManagerService.collectPackageMetadata(packageInfo);
                    LicenseManagerService.this.mExecutor.execute(new Runnable() { // from class: oculus.internal.-$$Lambda$LicenseManagerService$PackageChangeReceiver$gbwiMeoa5fqkBGW6376JIG3mIL8
                        @Override // java.lang.Runnable
                        public final void run() {
                            LicenseManagerService.PackageChangeReceiver.this.lambda$handlePackageAdded$0$LicenseManagerService$PackageChangeReceiver(collectPackageMetadata);
                        }
                    });
                }
            } catch (PackageParser.PackageParserException e) {
                Log.e("LicenseManager", "Error priming metadata for " + str, e);
            } catch (PackageManager.NameNotFoundException e2) {
                Log.e("LicenseManager", "Package added but then not found: " + str, e2);
            }
        }

        public /* synthetic */ void lambda$handlePackageAdded$0$LicenseManagerService$PackageChangeReceiver(PackageMetadata packageMetadata) {
            if (LicenseManagerService.this.mServiceInitialized) {
                LicenseManagerService.this.mPackageMetadataCache.put(packageMetadata.packageIdentifier, packageMetadata);
            }
        }

        private void handlePackageRemoved(final String str) {
            LicenseManagerService.this.mExecutor.execute(new Runnable() { // from class: oculus.internal.-$$Lambda$LicenseManagerService$PackageChangeReceiver$MMypUqUQEk6_YghqpaQ1kjXr2ZY
                @Override // java.lang.Runnable
                public final void run() {
                    LicenseManagerService.PackageChangeReceiver.this.lambda$handlePackageRemoved$2$LicenseManagerService$PackageChangeReceiver(str);
                }
            });
        }

        public /* synthetic */ void lambda$handlePackageRemoved$2$LicenseManagerService$PackageChangeReceiver(String str) {
            if (LicenseManagerService.this.mServiceInitialized) {
                LicenseManagerService.this.mPackageMetadataCache.remove(str);
            }
        }
    }
}
