package oculus.internal.yadi;

import android.app.PendingIntent;
import android.content.Context;
import android.content.Intent;
import android.content.IntentSender;
import android.content.pm.ApplicationInfo;
import android.content.pm.PackageInfo;
import android.content.pm.PackageInstaller;
import android.content.pm.PackageManager;
import android.database.SQLException;
import android.net.Uri;
import android.os.Bundle;
import android.os.UserHandle;
import android.system.ErrnoException;
import com.oculus.os.yadi.RemoteApp;
import com.oculus.os.yadi.RemoteResource;
import java.io.File;
import java.io.FileInputStream;
import java.io.FileOutputStream;
import java.io.FilenameFilter;
import java.io.IOException;
import java.io.OutputStream;
import java.util.Collection;
import java.util.HashSet;
import java.util.List;
import java.util.Optional;
import java.util.Set;
import java.util.concurrent.CancellationException;
import java.util.concurrent.ExecutionException;
import java.util.function.BinaryOperator;
import java.util.function.Consumer;
import java.util.function.Function;
import java.util.function.Predicate;
import java.util.function.Supplier;
import java.util.stream.Collectors;
import oculus.internal.functional.Pair;
import oculus.internal.functional.Try;
import oculus.internal.yadi.Awaitable;
import oculus.internal.yadi.Db;

/* loaded from: classes.dex */
final class InstallServiceHelpers {
    static Optional<PackageInfo> getPackageInfo(PackageManager packageManager, String str) {
        try {
            PackageInfo packageInfo = packageManager.getPackageInfo(str, 0);
            return packageInfo == null ? Optional.empty() : Optional.of(packageInfo);
        } catch (PackageManager.NameNotFoundException unused) {
            return Optional.empty();
        }
    }

    static Pair<Optional<Long>, List<RemoteResource>> foldDownloadSize(List<Pair<RemoteResource, Optional<Long>>> list) {
        return Pair.Pair((Optional) list.stream().map(new Function() { // from class: oculus.internal.yadi.-$$Lambda$p-r2Sv6XH6ZB1m4wQ9-EYQRkwmY
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return (Optional) ((Pair) obj).right();
            }
        }).reduce(Optional.of(0L), new BinaryOperator() { // from class: oculus.internal.yadi.-$$Lambda$InstallServiceHelpers$hJ1u0Ck38qA4Qktcf_LfZ1Qtw94
            @Override // java.util.function.BiFunction
            public final Object apply(Object obj, Object obj2) {
                Optional flatMap;
                flatMap = ((Optional) obj).flatMap(new Function() { // from class: oculus.internal.yadi.-$$Lambda$InstallServiceHelpers$6DRKxLXpclOBu8sMWgj49RiwGbQ
                    @Override // java.util.function.Function
                    public final Object apply(Object obj3) {
                        Optional map;
                        map = r1.map(new Function() { // from class: oculus.internal.yadi.-$$Lambda$InstallServiceHelpers$5TLuXmfmDOT-OobP3Fnm_mIgzBE
                            @Override // java.util.function.Function
                            public final Object apply(Object obj4) {
                                Long valueOf;
                                valueOf = Long.valueOf(r1.longValue() + ((Long) obj4).longValue());
                                return valueOf;
                            }
                        });
                        return map;
                    }
                });
                return flatMap;
            }
        }), (List) list.stream().map(new Function() { // from class: oculus.internal.yadi.-$$Lambda$VEK2dqyOOzCSBhroT1qKKyUBNx8
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return (RemoteResource) ((Pair) obj).left();
            }
        }).collect(Collectors.toList()));
    }

    static Pair<RemoteResource, Optional<Long>> fallocateSpace(File file, Db db, Pair<RemoteResource, Optional<Long>> pair) throws InstallException {
        if (!((Optional) pair.right).isPresent()) {
            return pair;
        }
        long longValue = ((Long) ((Optional) pair.right).get()).longValue();
        try {
            FileOutputStream fileOutputStream = new FileOutputStream(new File(file, YadiPath.forDownload((RemoteResource) pair.left)));
            try {
                Os.fallocate(fileOutputStream.getFD(), 0L, longValue);
                db.deployResource(Db.ResourceTable.temporary, (RemoteResource) pair.left, null, false);
                $closeResource(null, fileOutputStream);
                return pair;
            } finally {
            }
        } catch (SQLException | IOException e) {
            if ((e.getCause() instanceof ErrnoException) && ((ErrnoException) e.getCause()).errno == 28) {
                throw new InstallException("Out of space", (RemoteResource) pair.left);
            }
            throw new InstallException("Error reserving space", (RemoteResource) pair.left, e);
        }
    }

    private static /* synthetic */ void $closeResource(Throwable th, AutoCloseable autoCloseable) {
        if (th == null) {
            autoCloseable.close();
            return;
        }
        try {
            autoCloseable.close();
        } catch (Throwable th2) {
            th.addSuppressed(th2);
        }
    }

    static Pair<RemoteResource, Bundle> waitFor(Db db, Awaitable.Yadi yadi, String str) throws InstallException {
        try {
            try {
                try {
                    Bundle bundle = (Bundle) yadi.future.get();
                    if (bundle == null) {
                        throw new InstallException("result null", (RemoteResource) yadi.name);
                    }
                    return Pair.Pair((RemoteResource) yadi.name, bundle);
                } catch (ExecutionException e) {
                    Throwable cause = e.getCause();
                    if (cause instanceof InstallException) {
                        throw ((InstallException) cause);
                    }
                    if (cause instanceof DownloadException) {
                        throw new InstallException(str, (RemoteResource) yadi.name, cause);
                    }
                    throw new InstallException(str, (RemoteResource) yadi.name, e);
                }
            } catch (InterruptedException | CancellationException e2) {
                throw new InstallException(str, (RemoteResource) yadi.name, e2);
            }
        } finally {
            db.removeResource(Db.ResourceTable.temporary, (RemoteResource) yadi.name);
        }
    }

    static void cleanupOldResources(final Db db, final File file, final ApplicationInfo applicationInfo, RemoteApp remoteApp, RemoteResource remoteResource, Collection<RemoteResource> collection) {
        final HashSet hashSet = new HashSet();
        final HashSet hashSet2 = new HashSet();
        hashSet.add(Pair.Pair(remoteResource.resourceId, Utils.hexString(remoteResource.digest)));
        for (RemoteResource remoteResource2 : collection) {
            hashSet.add(Pair.Pair(remoteResource2.resourceId, Utils.hexString(remoteResource2.digest)));
            hashSet2.add(remoteResource2.filename);
        }
        db.knownResourcesForApp(Db.ResourceTable.local, remoteApp).stream().filter(new Predicate() { // from class: oculus.internal.yadi.-$$Lambda$InstallServiceHelpers$NtnLRTsy48PoX-yLvcXsnxpZjxU
            @Override // java.util.function.Predicate
            public final boolean test(Object obj) {
                return InstallServiceHelpers.lambda$cleanupOldResources$3(hashSet, (Pair) obj);
            }
        }).map(new Function() { // from class: oculus.internal.yadi.-$$Lambda$InstallServiceHelpers$mJRDqdTOxVdecoXFBa_dfbN3UCY
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                Pair Pair;
                Pair = Pair.Pair(r1, Db.this.getPreviousFilename((String) r1.left, (String) ((Pair) obj).right));
                return Pair;
            }
        }).forEach(new Consumer() { // from class: oculus.internal.yadi.-$$Lambda$InstallServiceHelpers$cKMqv5s44LtEj_PMJVihA3BicJo
            @Override // java.util.function.Consumer
            public final void accept(Object obj) {
                InstallServiceHelpers.lambda$cleanupOldResources$6(hashSet2, applicationInfo, db, (Pair) obj);
            }
        });
        db.knownResourcesForApp(Db.ResourceTable.temporary, remoteApp).stream().forEach(new Consumer() { // from class: oculus.internal.yadi.-$$Lambda$InstallServiceHelpers$6WcVLuuge_mjm7Lv-RAKfixC_3c
            @Override // java.util.function.Consumer
            public final void accept(Object obj) {
                InstallServiceHelpers.lambda$cleanupOldResources$7(file, db, (Pair) obj);
            }
        });
    }

    static /* synthetic */ boolean lambda$cleanupOldResources$3(Set set, Pair pair) {
        return !set.contains(pair);
    }

    static /* synthetic */ void lambda$cleanupOldResources$6(final Set set, final ApplicationInfo applicationInfo, Db db, Pair pair) {
        ((Optional) pair.right).ifPresent(new Consumer() { // from class: oculus.internal.yadi.-$$Lambda$InstallServiceHelpers$5bnYbVJ5tVNB9svOsx330icecnc
            @Override // java.util.function.Consumer
            public final void accept(Object obj) {
                InstallServiceHelpers.lambda$cleanupOldResources$5(set, applicationInfo, (Uri) obj);
            }
        });
        Object obj = pair.left;
        db.removeResource(Db.ResourceTable.local, (String) ((Pair) obj).left, (String) ((Pair) obj).right);
    }

    static /* synthetic */ void lambda$cleanupOldResources$5(Set set, ApplicationInfo applicationInfo, Uri uri) {
        if (set.contains(uri)) {
            return;
        }
        YadiPath.forAsset(UserHandle.OWNER, applicationInfo, uri).delete();
    }

    static /* synthetic */ void lambda$cleanupOldResources$7(File file, Db db, Pair pair) {
        String str = (String) pair.left;
        String str2 = (String) pair.right;
        new File(file, YadiPath.forDownload(str, str2)).delete();
        db.removeResource(Db.ResourceTable.temporary, str, str2);
    }

    static void purgeInactiveResources(final Db db, final File file, RemoteApp remoteApp) {
        db.knownResourcesForApp(Db.ResourceTable.local, remoteApp).stream().filter(new Predicate() { // from class: oculus.internal.yadi.-$$Lambda$InstallServiceHelpers$KvY83TJ2gufs87C3L9zF-QrTH_Q
            @Override // java.util.function.Predicate
            public final boolean test(Object obj) {
                return InstallServiceHelpers.lambda$purgeInactiveResources$8(Db.this, (Pair) obj);
            }
        }).forEach(new Consumer() { // from class: oculus.internal.yadi.-$$Lambda$InstallServiceHelpers$l2PPyvaZsizPuFz0UleopbulVVc
            @Override // java.util.function.Consumer
            public final void accept(Object obj) {
                InstallServiceHelpers.lambda$purgeInactiveResources$9(file, db, (Pair) obj);
            }
        });
    }

    static /* synthetic */ boolean lambda$purgeInactiveResources$8(Db db, Pair pair) {
        return !db.isResourceActive((String) pair.left, (String) pair.right);
    }

    static /* synthetic */ void lambda$purgeInactiveResources$9(File file, Db db, Pair pair) {
        new File(file, YadiPath.forDownload((String) pair.left, (String) pair.right)).delete();
        db.removeResource(Db.ResourceTable.local, (String) pair.left, (String) pair.right);
    }

    static void moveAssetFile(Db db, int i, File file, File file2) throws IOException {
        if (file.exists()) {
            file2.delete();
        }
        int i2 = YadiPath.isExternalStorage(file2) ? 1015 : i;
        Os.mkdir_dashp(file2.getParentFile(), 509, i, i2);
        if (file.exists()) {
            Os.rename(file, file2);
        }
        Os.chmod(file2, 432, i, i2);
    }

    /* JADX INFO: Access modifiers changed from: package-private */
    public static Optional<Pair<RemoteResource, Pair<File, File>>> getRename(Db db, File file, ApplicationInfo applicationInfo, RemoteResource remoteResource) {
        if (db.isResourceActive(remoteResource)) {
            Uri uri = db.getPreviousFilename(remoteResource).get();
            return uri.equals(remoteResource.filename) ? Optional.empty() : Optional.of(Pair.Pair(remoteResource, Pair.Pair(YadiPath.forAsset(UserHandle.OWNER, applicationInfo, uri), YadiPath.forAsset(UserHandle.OWNER, applicationInfo, remoteResource.filename))));
        }
        return Optional.of(Pair.Pair(remoteResource, Pair.Pair(new File(file, YadiPath.forDownload(remoteResource)), YadiPath.forAsset(UserHandle.OWNER, applicationInfo, remoteResource.filename))));
    }

    static ApplicationInfo installAssets(final Db db, final File file, final ApplicationInfo applicationInfo, Collection<RemoteResource> collection) throws InstallException {
        for (Pair pair : (List) collection.stream().map(new Function() { // from class: oculus.internal.yadi.-$$Lambda$InstallServiceHelpers$x36LdyTGU3ZL1gkM_jviSb-Vh6k
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                Optional rename;
                rename = InstallServiceHelpers.getRename(Db.this, file, applicationInfo, (RemoteResource) obj);
                return rename;
            }
        }).filter(new Predicate() { // from class: oculus.internal.yadi.-$$Lambda$bjSXRjZ5UYwAzkW-XPKwqbJ9BRQ
            @Override // java.util.function.Predicate
            public final boolean test(Object obj) {
                return ((Optional) obj).isPresent();
            }
        }).map(new Function() { // from class: oculus.internal.yadi.-$$Lambda$1EfiUksDazL1BUL23rm4-EIUBJI
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return (Pair) ((Optional) obj).get();
            }
        }).collect(Collectors.toList())) {
            try {
                moveAssetFile(db, applicationInfo.uid, (File) ((Pair) pair.right).left, (File) ((Pair) pair.right).right);
                db.deployResource(Db.ResourceTable.local, (RemoteResource) pair.left, null, true);
            } catch (Exception e) {
                throw new InstallException("Error moving asset", (RemoteResource) pair.left, e);
            }
        }
        return applicationInfo;
    }

    static PackageInfo installApp(Pair<PackageInfo, PackageInstaller.Session> pair, IntentSender intentSender, File file) throws IOException {
        if (!file.exists()) {
            return (PackageInfo) pair.left;
        }
        FileInputStream fileInputStream = new FileInputStream(file);
        try {
            byte[] bArr = new byte[1048576];
            OutputStream openWrite = ((PackageInstaller.Session) pair.right).openWrite(((PackageInfo) pair.left).packageName, 0L, file.length());
            while (true) {
                try {
                    int read = fileInputStream.read(bArr);
                    if (read == -1) {
                        ((PackageInstaller.Session) pair.right).fsync(openWrite);
                        $closeResource(null, fileInputStream);
                        ((PackageInstaller.Session) pair.right).commit(intentSender);
                        return (PackageInfo) pair.left;
                    }
                    openWrite.write(bArr, 0, read);
                } finally {
                    openWrite.close();
                }
            }
        } finally {
        }
    }

    /* JADX INFO: Access modifiers changed from: package-private */
    public static void abandonSession(PackageInstaller packageInstaller, int i) {
        try {
            packageInstaller.abandonSession(i);
        } catch (Exception unused) {
        }
    }

    static void cleanupCache(Db db, File file, final RemoteResource remoteResource, final Collection<RemoteResource> collection) {
        for (String str : file.list(new FilenameFilter() { // from class: oculus.internal.yadi.-$$Lambda$InstallServiceHelpers$4r25LcctHSNjFLDcEk_Sq4Xs2UM
            @Override // java.io.FilenameFilter
            public final boolean accept(File file2, String str2) {
                return InstallServiceHelpers.lambda$cleanupCache$12(remoteResource, collection, file2, str2);
            }
        })) {
            new File(file, str).delete();
            int lastIndexOf = str.lastIndexOf(45);
            db.removeResource(Db.ResourceTable.temporary, str.substring(0, lastIndexOf), str.substring(lastIndexOf + 1, str.length() - 4));
        }
    }

    static /* synthetic */ boolean lambda$cleanupCache$12(RemoteResource remoteResource, Collection collection, File file, final String str) {
        return YadiPath.isInvalidTmpFile(str, remoteResource) || collection.stream().anyMatch(new Predicate() { // from class: oculus.internal.yadi.-$$Lambda$InstallServiceHelpers$Vh8YLdeXuuDHBTB952Udk8ayggE
            @Override // java.util.function.Predicate
            public final boolean test(Object obj) {
                boolean isInvalidTmpFile;
                isInvalidTmpFile = YadiPath.isInvalidTmpFile(str, (RemoteResource) obj);
                return isInvalidTmpFile;
            }
        });
    }

    static Try<Pair<PackageInfo, PackageInstaller.Session>> getInstallerSession(PackageManager packageManager, final RemoteResource remoteResource, final PackageInfo packageInfo, File file) {
        final PackageInstaller packageInstaller = packageManager.getPackageInstaller();
        return (Try) packageInstaller.getMySessions().stream().filter(new Predicate() { // from class: oculus.internal.yadi.-$$Lambda$InstallServiceHelpers$nU0cuRGxomS1pC51buci9dtHzt8
            @Override // java.util.function.Predicate
            public final boolean test(Object obj) {
                return InstallServiceHelpers.lambda$getInstallerSession$13(packageInfo, (PackageInstaller.SessionInfo) obj);
            }
        }).findFirst().map(new Function() { // from class: oculus.internal.yadi.-$$Lambda$InstallServiceHelpers$1J8G70hTxal-5fVnDL7eqwoBsVM
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                Integer valueOf;
                valueOf = Integer.valueOf(((PackageInstaller.SessionInfo) obj).getSessionId());
                return valueOf;
            }
        }).flatMap(new Function() { // from class: oculus.internal.yadi.-$$Lambda$InstallServiceHelpers$h0NlGyE0OfaijV0uxl-rXnr1kHY
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return InstallServiceHelpers.lambda$getInstallerSession$18(packageInstaller, packageInfo, (Integer) obj);
            }
        }).map(new Function() { // from class: oculus.internal.yadi.-$$Lambda$IWtE2EldN7jyUV7sJVt85Sej7i4
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return Try.success((Pair) obj);
            }
        }).orElseGet(new Supplier() { // from class: oculus.internal.yadi.-$$Lambda$InstallServiceHelpers$CVvUXEB7Os6b-2jeQ2CTQacWVNg
            @Override // java.util.function.Supplier
            public final Object get() {
                Try Try;
                Try = Try.Try(new Try.F0() { // from class: oculus.internal.yadi.-$$Lambda$InstallServiceHelpers$T86AjYyGnGBfsREnXg_tfjaY4xY
                    public final Object get() {
                        return InstallServiceHelpers.lambda$getInstallerSession$19(r1, r2, r3);
                    }
                });
                return Try;
            }
        });
    }

    static /* synthetic */ boolean lambda$getInstallerSession$13(PackageInfo packageInfo, PackageInstaller.SessionInfo sessionInfo) {
        return !sessionInfo.sealed && packageInfo.packageName.equals(sessionInfo.getAppPackageName());
    }

    static /* synthetic */ Optional lambda$getInstallerSession$18(final PackageInstaller packageInstaller, final PackageInfo packageInfo, final Integer num) {
        return (Optional) Try.Try(new Try.F0() { // from class: oculus.internal.yadi.-$$Lambda$InstallServiceHelpers$MCZSpU05_kCEz0Jxb0nlMlyIfe0
            public final Object get() {
                PackageInstaller.Session openSession;
                openSession = packageInstaller.openSession(num.intValue());
                return openSession;
            }
        }).map(new Function() { // from class: oculus.internal.yadi.-$$Lambda$InstallServiceHelpers$oOf-eG8Sp308JYr2MCHNNv2dB8M
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                Optional of;
                of = Optional.of(Pair.Pair(packageInfo, (PackageInstaller.Session) obj));
                return of;
            }
        }).onFailure(new Consumer() { // from class: oculus.internal.yadi.-$$Lambda$InstallServiceHelpers$rWY9JvEAFuLSyMTh651wg4-p1ZI
            @Override // java.util.function.Consumer
            public final void accept(Object obj) {
                InstallServiceHelpers.abandonSession(packageInstaller, num.intValue());
            }
        }).orElse(Optional.empty());
    }

    static /* synthetic */ Pair lambda$getInstallerSession$19(PackageInfo packageInfo, RemoteResource remoteResource, PackageInstaller packageInstaller) throws Exception {
        PackageInstaller.SessionParams sessionParams = new PackageInstaller.SessionParams(1);
        sessionParams.setAppPackageName(packageInfo.packageName);
        sessionParams.setOriginatingUri(remoteResource.downloadUri);
        int createSession = packageInstaller.createSession(sessionParams);
        if (createSession < 0) {
            throw new InstallException("Unable to create session", remoteResource);
        }
        PackageInstaller.Session openSession = packageInstaller.openSession(createSession);
        if (openSession == null) {
            abandonSession(packageInstaller, createSession);
            throw new InstallException("Unable to open session", remoteResource);
        }
        return Pair.Pair(packageInfo, openSession);
    }

    static PendingIntent getInstallIntent(Context context, String str, RemoteApp remoteApp) {
        Intent intent = new Intent(str);
        intent.addCategory(remoteApp.appId);
        return PendingIntent.getBroadcast(context, remoteApp.hashCode(), intent, 134217728);
    }
}
