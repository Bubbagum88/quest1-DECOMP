package oculus.internal.yadi;

import android.app.PendingIntent;
import android.content.BroadcastReceiver;
import android.content.Context;
import android.content.Intent;
import android.content.IntentFilter;
import android.content.pm.ApplicationInfo;
import android.content.pm.PackageInfo;
import android.content.pm.PackageManager;
import android.os.Bundle;
import android.os.Parcelable;
import android.os.Process;
import android.util.Log;
import com.oculus.os.yadi.RemoteApp;
import com.oculus.os.yadi.RemoteResource;
import com.oculus.os.yadi.YadiStatus;
import java.io.File;
import java.io.IOException;
import java.util.HashMap;
import java.util.Iterator;
import java.util.List;
import java.util.Map;
import java.util.NoSuchElementException;
import java.util.Objects;
import java.util.Optional;
import java.util.concurrent.CompletableFuture;
import java.util.function.Consumer;
import java.util.function.Function;
import java.util.function.Predicate;
import java.util.function.Supplier;
import java.util.stream.Collectors;
import java.util.stream.Stream;
import oculus.internal.functional.Pair;
import oculus.internal.functional.Try;
import oculus.internal.yadi.Awaitable;
import oculus.internal.yadi.Db;
import oculus.internal.yadi.InstallService;
import oculus.internal.yadi.YadiExecutor;

/* loaded from: classes.dex */
public final class InstallService {
    private final File _cachePath;
    private final Context _context;
    private Db _db;
    private Executor _executor;
    private PackageManager _packageManager;
    private volatile boolean _running;
    private DownloadService _yadiDownload;

    public InstallService(Context context, File file) throws IOException {
        this._context = context;
        this._cachePath = file;
        if (this._cachePath.exists()) {
            return;
        }
        int myUid = Process.myUid();
        Os.mkdir_dashp(this._cachePath, 448, myUid, myUid);
    }

    public synchronized void init(DownloadService downloadService) {
        this._yadiDownload = downloadService;
        this._packageManager = this._context.getPackageManager();
    }

    public synchronized void start() {
        if (this._running) {
            return;
        }
        this._running = true;
        this._db = new Db(this._context);
        this._executor = new Executor();
    }

    public synchronized void stop() {
        if (this._running) {
            this._running = false;
            this._db.close();
            this._executor.shutdown();
        }
    }

    public void enqueueInstall(RemoteApp remoteApp, RemoteResource[] remoteResourceArr, Consumer<Intent> consumer) {
        this._executor.enqueue(new Installation(remoteApp, remoteResourceArr, new YadiTaskId(0, remoteApp.appId), consumer));
    }

    private class Executor extends YadiExecutor<YadiTaskId, Installation> {
        Executor() {
            super(1, 0);
        }

        /* JADX INFO: Access modifiers changed from: protected */
        @Override // oculus.internal.yadi.YadiExecutor
        public YadiStatus run(Installation installation) {
            IntentFilter intentFilter = new IntentFilter();
            intentFilter.addAction("oculus.internal.yadi.ACTION_INSTALL_COMPLETE");
            intentFilter.addCategory(installation.app.appId);
            InstallService.this._context.registerReceiver(installation, intentFilter);
            try {
                Intent intent = new Intent();
                intent.putExtra("YadiTag", installation.taskId.name);
                YadiStatus run = installation.run(intent);
                intent.putExtra("YadiStatus", (Parcelable) run);
                installation.progress.accept(intent);
                return run;
            } finally {
                InstallService.this._context.unregisterReceiver(installation);
            }
        }
    }

    class Installation extends BroadcastReceiver implements YadiExecutor.Task<YadiTaskId> {
        final RemoteApp app;
        final Map<String, RemoteResource> assets;
        final RemoteResource binaryResource;
        final Consumer<Intent> progress;
        final YadiTaskId taskId;
        private long _lastUpdateTime = 0;
        private Optional<Long> _totalDownloadSize = Optional.empty();
        private final HashMap<RemoteResource, Long> _bytesDownloaded = new HashMap<>();
        private final CompletableFuture<Void> _installComplete = new CompletableFuture<>();

        /* renamed from: lambda$JIR9PrtEcdTbz3-xYwQ86V7jKlY, reason: not valid java name */
        public static /* synthetic */ RemoteResource m0lambda$JIR9PrtEcdTbz3xYwQ86V7jKlY(Installation installation, RemoteResource remoteResource) {
            installation.handleCompleteDownload(remoteResource);
            return remoteResource;
        }

        static /* synthetic */ Try lambda$reserveSpace$16(Try r0) {
            return r0;
        }

        Installation(RemoteApp remoteApp, RemoteResource[] remoteResourceArr, YadiTaskId yadiTaskId, Consumer<Intent> consumer) {
            this.app = remoteApp;
            this.assets = new HashMap(remoteResourceArr.length - 1);
            RemoteResource remoteResource = null;
            for (RemoteResource remoteResource2 : remoteResourceArr) {
                if (remoteResource2.resourceId.equals(remoteApp.binaryResourceId)) {
                    remoteResource = remoteResource2;
                } else {
                    this.assets.put(remoteResource2.resourceId, remoteResource2);
                }
            }
            this.binaryResource = remoteResource;
            this.taskId = yadiTaskId;
            this.progress = consumer;
        }

        public YadiStatus run(final Intent intent) {
            if (!InstallService.this._db.needsUpdate(this.app)) {
                intent.putExtra("YadiPackageName", InstallService.this._db.getPackageName(this.app).get());
                intent.putExtra("YadiNoOp", true);
                return YadiStatus.Complete;
            }
            intent.putExtra("YadiNoOp", false);
            return (YadiStatus) reserveSpace().map(new Function() { // from class: oculus.internal.yadi.-$$Lambda$Qbglmbxoq1fk0_rAR0OE8_9aERM
                @Override // java.util.function.Function
                public final Object apply(Object obj) {
                    return InstallServiceHelpers.foldDownloadSize((List) obj);
                }
            }).onSuccess(new Consumer() { // from class: oculus.internal.yadi.-$$Lambda$InstallService$Installation$Svqhf1zMZzr1iHoSFoowFCoMWUQ
                @Override // java.util.function.Consumer
                public final void accept(Object obj) {
                    InstallService.Installation.this.lambda$run$0$InstallService$Installation((Pair) obj);
                }
            }).flatMap(new Function() { // from class: oculus.internal.yadi.-$$Lambda$InstallService$Installation$PzVTZR1ZhuyNMz64afJrVjZq_hA
                @Override // java.util.function.Function
                public final Object apply(Object obj) {
                    return InstallService.Installation.this.lambda$run$1$InstallService$Installation((Pair) obj);
                }
            }).map(new Function() { // from class: oculus.internal.yadi.-$$Lambda$InstallService$Installation$ALHwEKN1VmEMWVaP0G7Wy4DMBT8
                @Override // java.util.function.Function
                public final Object apply(Object obj) {
                    return InstallService.Installation.this.lambda$run$2$InstallService$Installation(intent, (Boolean) obj);
                }
            }).flatMap(new Function() { // from class: oculus.internal.yadi.-$$Lambda$InstallService$Installation$EUQmux58P8hGNvc-gFROELP-SUk
                @Override // java.util.function.Function
                public final Object apply(Object obj) {
                    return InstallService.Installation.this.lambda$run$3$InstallService$Installation((Optional) obj);
                }
            }).tryMap(new Try.F1() { // from class: oculus.internal.yadi.-$$Lambda$InstallService$Installation$QdoxWMoJyxsDEQga21-TrHCnjf8
                public final Object get(Object obj) {
                    return InstallService.Installation.this.lambda$run$4$InstallService$Installation((PackageInfo) obj);
                }
            }).tryMap(new Try.F1() { // from class: oculus.internal.yadi.-$$Lambda$InstallService$Installation$zCopMSRipSIr5YFeT7LSk3yH3kc
                public final Object get(Object obj) {
                    return InstallService.Installation.this.lambda$run$5$InstallService$Installation((ApplicationInfo) obj);
                }
            }).tryMap(new Try.F1() { // from class: oculus.internal.yadi.-$$Lambda$InstallService$Installation$1nv5Su8CIEGTjXnCm7T-Ixl45PI
                public final Object get(Object obj) {
                    return InstallService.Installation.this.lambda$run$6$InstallService$Installation(intent, (ApplicationInfo) obj);
                }
            }).onFailure(new Consumer() { // from class: oculus.internal.yadi.-$$Lambda$InstallService$Installation$cwvN8sBTd1IWu3xEFjm_Em9tAXY
                @Override // java.util.function.Consumer
                public final void accept(Object obj) {
                    InstallService.Installation.this.lambda$run$7$InstallService$Installation(intent, (Exception) obj);
                }
            }).orElse(YadiStatus.Terminated);
        }

        public /* synthetic */ void lambda$run$0$InstallService$Installation(Pair pair) {
            this._totalDownloadSize = (Optional) pair.left;
        }

        public /* synthetic */ Try lambda$run$1$InstallService$Installation(Pair pair) {
            return downloadUpdatedResources((List) pair.right);
        }

        public /* synthetic */ Optional lambda$run$2$InstallService$Installation(Intent intent, Boolean bool) {
            Iterator<Long> it = this._bytesDownloaded.values().iterator();
            long j = 0;
            while (it.hasNext()) {
                j += it.next().longValue();
            }
            intent.putExtra("YadiBytes", j);
            intent.putExtra("YadiStatus", (Parcelable) YadiStatus.Installing);
            this.progress.accept(intent);
            return InstallService.this._db.asInactiveResource(this.binaryResource);
        }

        public /* synthetic */ ApplicationInfo lambda$run$4$InstallService$Installation(PackageInfo packageInfo) throws Exception {
            return InstallService.this._packageManager.getApplicationInfo(packageInfo.packageName, 0);
        }

        public /* synthetic */ ApplicationInfo lambda$run$5$InstallService$Installation(ApplicationInfo applicationInfo) throws Exception {
            InstallServiceHelpers.installAssets(InstallService.this._db, InstallService.this._cachePath, applicationInfo, this.assets.values());
            return applicationInfo;
        }

        public /* synthetic */ YadiStatus lambda$run$6$InstallService$Installation(Intent intent, ApplicationInfo applicationInfo) throws Exception {
            InstallServiceHelpers.cleanupOldResources(InstallService.this._db, InstallService.this._cachePath, applicationInfo, this.app, this.binaryResource, this.assets.values());
            InstallService.this._db.deployApp(this.app, applicationInfo.packageName, true);
            Iterator<Long> it = this._bytesDownloaded.values().iterator();
            long j = 0;
            while (it.hasNext()) {
                j += it.next().longValue();
            }
            intent.putExtra("YadiBytes", j);
            intent.putExtra("YadiPackageName", applicationInfo.packageName);
            return YadiStatus.Complete;
        }

        public /* synthetic */ void lambda$run$7$InstallService$Installation(Intent intent, Exception exc) {
            InstallServiceHelpers.purgeInactiveResources(InstallService.this._db, InstallService.this._cachePath, this.app);
            logAndReportException(exc, intent);
        }

        @Override // oculus.internal.yadi.YadiExecutor.Task
        public void before() {
            InstallServiceHelpers.cleanupCache(InstallService.this._db, InstallService.this._cachePath, this.binaryResource, this.assets.values());
            InstallService.this._db.getPackageName(this.app).ifPresent(new Consumer() { // from class: oculus.internal.yadi.-$$Lambda$InstallService$Installation$KMEmlTxYX6Bj-HqK8b2hRpT3LZE
                @Override // java.util.function.Consumer
                public final void accept(Object obj) {
                    InstallService.Installation.this.lambda$before$8$InstallService$Installation((String) obj);
                }
            });
        }

        public /* synthetic */ void lambda$before$8$InstallService$Installation(String str) {
            try {
                InstallService.this._packageManager.getPackageInfo(str, 0);
            } catch (PackageManager.NameNotFoundException unused) {
                InstallService.this._db.purgeApp(this.app);
            }
        }

        @Override // oculus.internal.yadi.YadiExecutor.Task
        public void cancel() {
            Intent intent = new Intent();
            intent.putExtra("YadiStatus", (Parcelable) YadiStatus.Terminated);
            intent.putExtra("YadiError", "Canceled");
            this.progress.accept(intent);
        }

        @Override // oculus.internal.yadi.YadiExecutor.Task
        public void after(YadiStatus yadiStatus) {
            InstallServiceHelpers.getInstallIntent(InstallService.this._context, "oculus.internal.yadi.ACTION_INSTALL_COMPLETE", this.app).cancel();
        }

        @Override // oculus.internal.yadi.YadiExecutor.Task
        public YadiTaskId getIdentifier() {
            return this.taskId;
        }

        @Override // android.content.BroadcastReceiver
        public void onReceive(Context context, Intent intent) {
            String action = intent.getAction();
            if (!"oculus.internal.yadi.ACTION_INSTALL_COMPLETE".equals(action)) {
                Log.wtf("YadiInstall", "Invalid action received: " + action);
            }
            boolean z = true;
            int intExtra = intent.getIntExtra("android.content.pm.extra.STATUS", 1);
            int intExtra2 = intent.getIntExtra("android.content.pm.extra.LEGACY_STATUS", -110);
            if (intExtra != 0 && intExtra != 5 && intExtra2 != -25) {
                z = false;
            }
            if (z) {
                this._installComplete.complete(null);
                return;
            }
            String stringExtra = intent.getStringExtra("android.content.pm.extra.STATUS_MESSAGE");
            Log.e("YadiInstall", "Failed to install " + this.binaryResource.filename + ": " + intExtra);
            this._installComplete.completeExceptionally(new DownloadException(stringExtra));
        }

        /* JADX INFO: Access modifiers changed from: private */
        /* renamed from: handleSizeOfUpdate, reason: merged with bridge method [inline-methods] */
        public void lambda$dispatchSizeOf$34$InstallService$Installation(Awaitable.Yadi yadi, Intent intent) {
            Bundle extras = intent.getExtras();
            int i = AnonymousClass1.$SwitchMap$com$oculus$os$yadi$YadiStatus[extras.getParcelable("YadiStatus").ordinal()];
            if (i == 1) {
                yadi.future.complete(extras);
            } else {
                if (i != 2) {
                    return;
                }
                yadi.future.completeExceptionally(new DownloadException(extras.getString("YadiError")));
            }
        }

        /* JADX INFO: Access modifiers changed from: private */
        /* renamed from: handleDownloadUpdate, reason: merged with bridge method [inline-methods] */
        public void lambda$dispatchDownload$35$InstallService$Installation(Awaitable.Yadi yadi, Intent intent) {
            Bundle extras = intent.getExtras();
            int i = AnonymousClass1.$SwitchMap$com$oculus$os$yadi$YadiStatus[extras.getParcelable("YadiStatus").ordinal()];
            if (i == 1) {
                handleDownloadProgress((RemoteResource) yadi.name, Long.valueOf(extras.getLong("YadiBytes")));
                yadi.future.complete(extras);
            } else if (i == 2) {
                yadi.future.completeExceptionally(new DownloadException(extras.getString("YadiError")));
            } else {
                if (i != 3) {
                    return;
                }
                handleDownloadProgress((RemoteResource) yadi.name, Long.valueOf(extras.getLong("YadiBytes")));
            }
        }

        private void handleDownloadProgress(RemoteResource remoteResource, Long l) {
            long currentTimeMillis = System.currentTimeMillis();
            synchronized (this._bytesDownloaded) {
                this._bytesDownloaded.put(remoteResource, l);
                Iterator<Long> it = this._bytesDownloaded.values().iterator();
                long j = 0;
                while (it.hasNext()) {
                    j += it.next().longValue();
                }
                long j2 = currentTimeMillis - this._lastUpdateTime;
                if (j2 < 5000) {
                    return;
                }
                this._lastUpdateTime += j2;
                Intent intent = new Intent();
                intent.putExtra("YadiSize", this._totalDownloadSize.orElse(-1L));
                intent.putExtra("YadiBytes", j);
                intent.putExtra("YadiStatus", (Parcelable) YadiStatus.Downloading);
                this.progress.accept(intent);
            }
        }

        private Try<List<Pair<RemoteResource, Optional<Long>>>> reserveSpace() {
            Stream concat = Stream.concat(this.assets.values().stream(), Stream.of(this.binaryResource));
            final Db db = InstallService.this._db;
            Objects.requireNonNull(db);
            final List list = (List) concat.filter(new Predicate() { // from class: oculus.internal.yadi.-$$Lambda$Jnr5oa5V7vJXxgHyGvNqJiDDM5A
                @Override // java.util.function.Predicate
                public final boolean test(Object obj) {
                    return Db.this.didContentChange((RemoteResource) obj);
                }
            }).collect(Collectors.toList());
            return ((Try) ((List) list.stream().map(new Function() { // from class: oculus.internal.yadi.-$$Lambda$InstallService$Installation$CVl8wzbWyr8gRXTRa9FHnxVfcNE
                @Override // java.util.function.Function
                public final Object apply(Object obj) {
                    return InstallService.Installation.this.lambda$reserveSpace$10$InstallService$Installation((RemoteResource) obj);
                }
            }).collect(Collectors.toList())).stream().map(new Function() { // from class: oculus.internal.yadi.-$$Lambda$InstallService$Installation$PGvibcggvquDL3Xvc9ADe_VYzS0
                @Override // java.util.function.Function
                public final Object apply(Object obj) {
                    return InstallService.Installation.this.lambda$reserveSpace$12$InstallService$Installation((Try) obj);
                }
            }).collect(Try.fold(Collectors.toList()))).map(new Function() { // from class: oculus.internal.yadi.-$$Lambda$InstallService$Installation$p0HqOjpgQt7cZuPlepJPFGjtkSo
                @Override // java.util.function.Function
                public final Object apply(Object obj) {
                    return InstallService.Installation.this.lambda$reserveSpace$15$InstallService$Installation((List) obj);
                }
            }).flatMap(new Function() { // from class: oculus.internal.yadi.-$$Lambda$InstallService$Installation$LXtnVMsJUIBI550smqRb5Nz-v78
                @Override // java.util.function.Function
                public final Object apply(Object obj) {
                    Try r1 = (Try) obj;
                    InstallService.Installation.lambda$reserveSpace$16(r1);
                    return r1;
                }
            }).onFailure(new Consumer() { // from class: oculus.internal.yadi.-$$Lambda$InstallService$Installation$FtSXgRiW4LnxbiL5U33aZfAkeRU
                @Override // java.util.function.Consumer
                public final void accept(Object obj) {
                    InstallService.Installation.this.lambda$reserveSpace$18$InstallService$Installation(list, (Exception) obj);
                }
            });
        }

        public /* synthetic */ Try lambda$reserveSpace$10$InstallService$Installation(final RemoteResource remoteResource) {
            return Try.Try(new Try.F0() { // from class: oculus.internal.yadi.-$$Lambda$InstallService$Installation$-ovLzVKikTiCFHg3_sECXAi1CtY
                public final Object get() {
                    return InstallService.Installation.this.lambda$reserveSpace$9$InstallService$Installation(remoteResource);
                }
            });
        }

        public /* synthetic */ Try lambda$reserveSpace$12$InstallService$Installation(Try r2) {
            return r2.tryMap(new Try.F1() { // from class: oculus.internal.yadi.-$$Lambda$InstallService$Installation$Ro-wfWHD2q2ia1_gw-j6I1bLqfI
                public final Object get(Object obj) {
                    return InstallService.Installation.this.lambda$reserveSpace$11$InstallService$Installation((Awaitable.Yadi) obj);
                }
            }).map(new Function() { // from class: oculus.internal.yadi.-$$Lambda$InstallService$Installation$wX6nQn6AUE90iyIDkfPwqo4ARMY
                @Override // java.util.function.Function
                public final Object apply(Object obj) {
                    Pair parseSizeOfBundle;
                    parseSizeOfBundle = InstallService.Installation.this.parseSizeOfBundle((Pair) obj);
                    return parseSizeOfBundle;
                }
            });
        }

        public /* synthetic */ Pair lambda$reserveSpace$11$InstallService$Installation(Awaitable.Yadi yadi) throws Exception {
            return InstallServiceHelpers.waitFor(InstallService.this._db, yadi, "Checking file size");
        }

        public /* synthetic */ Try lambda$reserveSpace$15$InstallService$Installation(List list) {
            return (Try) list.stream().map(new Function() { // from class: oculus.internal.yadi.-$$Lambda$InstallService$Installation$sYpOFf6a2pcotZmyB19QUDNUvm8
                @Override // java.util.function.Function
                public final Object apply(Object obj) {
                    return InstallService.Installation.this.lambda$reserveSpace$14$InstallService$Installation((Pair) obj);
                }
            }).collect(Try.fold(Collectors.toList()));
        }

        public /* synthetic */ Pair lambda$reserveSpace$13$InstallService$Installation(Pair pair) throws Exception {
            InstallServiceHelpers.fallocateSpace(InstallService.this._cachePath, InstallService.this._db, pair);
            return pair;
        }

        public /* synthetic */ Try lambda$reserveSpace$14$InstallService$Installation(final Pair pair) {
            return Try.Try(new Try.F0() { // from class: oculus.internal.yadi.-$$Lambda$InstallService$Installation$SmTsx0SoZp9ZS-YOEsn6K3ha94A
                public final Object get() {
                    return InstallService.Installation.this.lambda$reserveSpace$13$InstallService$Installation(pair);
                }
            });
        }

        public /* synthetic */ void lambda$reserveSpace$18$InstallService$Installation(List list, Exception exc) {
            list.forEach(new Consumer() { // from class: oculus.internal.yadi.-$$Lambda$InstallService$Installation$8zWv90b5QP63VgHKA9WasDCcVM0
                @Override // java.util.function.Consumer
                public final void accept(Object obj) {
                    InstallService.Installation.this.lambda$reserveSpace$17$InstallService$Installation((RemoteResource) obj);
                }
            });
        }

        public /* synthetic */ void lambda$reserveSpace$17$InstallService$Installation(RemoteResource remoteResource) {
            Log.d("YadiInstall", "Download failed for " + remoteResource.downloadUri);
            InstallService.this._db.removeResource(Db.ResourceTable.temporary, remoteResource);
            new File(InstallService.this._cachePath, YadiPath.forDownload(remoteResource)).delete();
        }

        private Try<Boolean> downloadUpdatedResources(List<RemoteResource> list) {
            return ((Try) ((List) list.stream().map(new Function() { // from class: oculus.internal.yadi.-$$Lambda$InstallService$Installation$Tr38GmMxBsqG3IC1dDArTwsErkU
                @Override // java.util.function.Function
                public final Object apply(Object obj) {
                    return InstallService.Installation.this.lambda$downloadUpdatedResources$20$InstallService$Installation((RemoteResource) obj);
                }
            }).collect(Collectors.toList())).stream().map(new Function() { // from class: oculus.internal.yadi.-$$Lambda$InstallService$Installation$PWYHSKMq2NjW3_WSydlYiSy1__M
                @Override // java.util.function.Function
                public final Object apply(Object obj) {
                    return InstallService.Installation.this.lambda$downloadUpdatedResources$22$InstallService$Installation((Try) obj);
                }
            }).collect(Try.fold(Collectors.toList()))).map(new Function() { // from class: oculus.internal.yadi.-$$Lambda$InstallService$Installation$Z4BNyGqWD0n-D48ZeZFJo4k70YM
                @Override // java.util.function.Function
                public final Object apply(Object obj) {
                    Boolean bool;
                    bool = Boolean.TRUE;
                    return bool;
                }
            });
        }

        public /* synthetic */ Try lambda$downloadUpdatedResources$20$InstallService$Installation(final RemoteResource remoteResource) {
            return Try.Try(new Try.F0() { // from class: oculus.internal.yadi.-$$Lambda$InstallService$Installation$3nZPnHdGG39e0jJ5Mm5ESv1lNIo
                public final Object get() {
                    return InstallService.Installation.this.lambda$downloadUpdatedResources$19$InstallService$Installation(remoteResource);
                }
            });
        }

        public /* synthetic */ Try lambda$downloadUpdatedResources$22$InstallService$Installation(Try r2) {
            return r2.tryMap(new Try.F1() { // from class: oculus.internal.yadi.-$$Lambda$InstallService$Installation$iifj4r5iyKmO-U2vqGiTGsN0_S0
                public final Object get(Object obj) {
                    return InstallService.Installation.this.lambda$downloadUpdatedResources$21$InstallService$Installation((Awaitable.Yadi) obj);
                }
            }).tryMap(new Try.F1() { // from class: oculus.internal.yadi.-$$Lambda$InstallService$Installation$JIR9PrtEcdTbz3-xYwQ86V7jKlY
                public final Object get(Object obj) {
                    return InstallService.Installation.m0lambda$JIR9PrtEcdTbz3xYwQ86V7jKlY(InstallService.Installation.this, (RemoteResource) obj);
                }
            });
        }

        public /* synthetic */ RemoteResource lambda$downloadUpdatedResources$21$InstallService$Installation(Awaitable.Yadi yadi) throws Exception {
            return (RemoteResource) InstallServiceHelpers.waitFor(InstallService.this._db, yadi, "Downloading file").left;
        }

        /* JADX INFO: Access modifiers changed from: private */
        /* renamed from: installAppIfNeeded, reason: merged with bridge method [inline-methods] */
        public Try<PackageInfo> lambda$run$3$InstallService$Installation(Optional<RemoteResource> optional) {
            return ((Try) optional.map(new Function() { // from class: oculus.internal.yadi.-$$Lambda$InstallService$Installation$iza8X0BTqT81AWWWgfyxdlKvfLI
                @Override // java.util.function.Function
                public final Object apply(Object obj) {
                    return InstallService.Installation.this.lambda$installAppIfNeeded$29$InstallService$Installation((RemoteResource) obj);
                }
            }).orElseGet(new Supplier() { // from class: oculus.internal.yadi.-$$Lambda$InstallService$Installation$zXcEtxbDEyFdu_HSfLjI0c04_uU
                @Override // java.util.function.Supplier
                public final Object get() {
                    return InstallService.Installation.this.lambda$installAppIfNeeded$32$InstallService$Installation();
                }
            })).tryMap(new Try.F1() { // from class: oculus.internal.yadi.-$$Lambda$InstallService$Installation$dSL-MJ3FcYZmw7tbCcF3YEiAJ24
                public final Object get(Object obj) {
                    return InstallService.Installation.this.lambda$installAppIfNeeded$33$InstallService$Installation((PackageInfo) obj);
                }
            });
        }

        public /* synthetic */ Try lambda$installAppIfNeeded$29$InstallService$Installation(final RemoteResource remoteResource) {
            final File file = new File(InstallService.this._cachePath, YadiPath.forDownload(remoteResource));
            final PendingIntent installIntent = InstallServiceHelpers.getInstallIntent(InstallService.this._context, "oculus.internal.yadi.ACTION_INSTALL_COMPLETE", this.app);
            return Try.Try(new Try.F0() { // from class: oculus.internal.yadi.-$$Lambda$InstallService$Installation$WXnM_SFZdLcQGpj75s9idPRVkB8
                public final Object get() {
                    PackageInfo verifyPackageInfo;
                    verifyPackageInfo = Verifier.verifyPackageInfo(file, remoteResource);
                    return verifyPackageInfo;
                }
            }).flatMap(new Function() { // from class: oculus.internal.yadi.-$$Lambda$InstallService$Installation$5guumqtL1IxSgKAYzqr15fyh5zA
                @Override // java.util.function.Function
                public final Object apply(Object obj) {
                    return InstallService.Installation.this.lambda$installAppIfNeeded$25$InstallService$Installation(remoteResource, file, (PackageInfo) obj);
                }
            }).tryMap(new Try.F1() { // from class: oculus.internal.yadi.-$$Lambda$InstallService$Installation$K6kf0V90EwzjGBeqtydNbFj-drU
                public final Object get(Object obj) {
                    PackageInfo installApp;
                    Pair pair = (Pair) obj;
                    installApp = InstallServiceHelpers.installApp(pair, installIntent.getIntentSender(), file);
                    return installApp;
                }
            }).flatMap(new Function() { // from class: oculus.internal.yadi.-$$Lambda$InstallService$Installation$__hNJdDjqzafTzMvjbQPAV71CIQ
                @Override // java.util.function.Function
                public final Object apply(Object obj) {
                    return InstallService.Installation.this.lambda$installAppIfNeeded$28$InstallService$Installation(file, remoteResource, (PackageInfo) obj);
                }
            });
        }

        public /* synthetic */ Try lambda$installAppIfNeeded$25$InstallService$Installation(RemoteResource remoteResource, File file, PackageInfo packageInfo) {
            return InstallServiceHelpers.getInstallerSession(InstallService.this._packageManager, remoteResource, packageInfo, file);
        }

        public /* synthetic */ Try lambda$installAppIfNeeded$28$InstallService$Installation(final File file, final RemoteResource remoteResource, final PackageInfo packageInfo) {
            return Try.Try(new Try.F0() { // from class: oculus.internal.yadi.-$$Lambda$InstallService$Installation$2nFI1sg30g2fLWFNzw2UmpsrLZo
                public final Object get() {
                    return InstallService.Installation.this.lambda$installAppIfNeeded$27$InstallService$Installation(file, remoteResource, packageInfo);
                }
            });
        }

        public /* synthetic */ PackageInfo lambda$installAppIfNeeded$27$InstallService$Installation(File file, RemoteResource remoteResource, PackageInfo packageInfo) throws Exception {
            this._installComplete.get();
            file.delete();
            InstallService.this._db.deployResource(Db.ResourceTable.local, remoteResource, null, true);
            return packageInfo;
        }

        public /* synthetic */ Try lambda$installAppIfNeeded$32$InstallService$Installation() {
            return Try.Try(new Try.F0() { // from class: oculus.internal.yadi.-$$Lambda$InstallService$Installation$giraQ5cI7dJWG73ZeSsve7LALXg
                public final Object get() {
                    return InstallService.Installation.this.lambda$installAppIfNeeded$31$InstallService$Installation();
                }
            });
        }

        public /* synthetic */ Optional lambda$installAppIfNeeded$30$InstallService$Installation(String str) {
            return InstallServiceHelpers.getPackageInfo(InstallService.this._packageManager, str);
        }

        public /* synthetic */ PackageInfo lambda$installAppIfNeeded$31$InstallService$Installation() throws Exception {
            return (PackageInfo) InstallService.this._db.getPackageName(this.app).flatMap(new Function() { // from class: oculus.internal.yadi.-$$Lambda$InstallService$Installation$HrjV2v60hrYMSgKRmqF6ijE_btg
                @Override // java.util.function.Function
                public final Object apply(Object obj) {
                    return InstallService.Installation.this.lambda$installAppIfNeeded$30$InstallService$Installation((String) obj);
                }
            }).orElseThrow(new Supplier() { // from class: oculus.internal.yadi.-$$Lambda$kv4flc7xtt2mu-GAPAKd_iXTNks
                @Override // java.util.function.Supplier
                public final Object get() {
                    return new NoSuchElementException();
                }
            });
        }

        public /* synthetic */ PackageInfo lambda$installAppIfNeeded$33$InstallService$Installation(PackageInfo packageInfo) throws Exception {
            InstallService.this._db.deployApp(this.app, packageInfo.packageName, false);
            return packageInfo;
        }

        /* JADX INFO: Access modifiers changed from: private */
        /* renamed from: dispatchSizeOf, reason: merged with bridge method [inline-methods] */
        public Awaitable.Yadi lambda$reserveSpace$9$InstallService$Installation(RemoteResource remoteResource) throws InstallException {
            final Awaitable.Yadi Yadi = Awaitable.Yadi(remoteResource);
            InstallService.this._yadiDownload.enqueueSizeOf(remoteResource, new Consumer() { // from class: oculus.internal.yadi.-$$Lambda$InstallService$Installation$Rn0JBqhgH4YWV9GJNQGvyTHeWMM
                @Override // java.util.function.Consumer
                public final void accept(Object obj) {
                    InstallService.Installation.this.lambda$dispatchSizeOf$34$InstallService$Installation(Yadi, (Intent) obj);
                }
            });
            return Yadi;
        }

        /* JADX INFO: Access modifiers changed from: private */
        /* renamed from: dispatchDownload, reason: merged with bridge method [inline-methods] */
        public Awaitable.Yadi lambda$downloadUpdatedResources$19$InstallService$Installation(RemoteResource remoteResource) throws InstallException {
            final Awaitable.Yadi Yadi = Awaitable.Yadi(remoteResource);
            InstallService.this._yadiDownload.enqueueDownload(remoteResource, new File(InstallService.this._cachePath, YadiPath.forDownload(remoteResource)).toString(), new Consumer() { // from class: oculus.internal.yadi.-$$Lambda$InstallService$Installation$6yCdwObaHCSItDLi01egkaHAYiY
                @Override // java.util.function.Consumer
                public final void accept(Object obj) {
                    InstallService.Installation.this.lambda$dispatchDownload$35$InstallService$Installation(Yadi, (Intent) obj);
                }
            }, InstallService.this._db.getResumeInfo(remoteResource).orElse(Bundle.EMPTY));
            return Yadi;
        }

        /* JADX INFO: Access modifiers changed from: private */
        public Pair<RemoteResource, Optional<Long>> parseSizeOfBundle(Pair<RemoteResource, Bundle> pair) {
            long j = ((Bundle) pair.right).getLong("YadiSize");
            return Pair.Pair((RemoteResource) pair.left, j < 0 ? Optional.empty() : Optional.of(Long.valueOf(j)));
        }

        private RemoteResource handleCompleteDownload(RemoteResource remoteResource) throws InstallException {
            Verifier.verifyContentDigest(new File(InstallService.this._cachePath, YadiPath.forDownload(remoteResource)), remoteResource);
            InstallService.this._db.deployResource(Db.ResourceTable.local, remoteResource, null, false);
            return remoteResource;
        }

        private void logAndReportException(Exception exc, Intent intent) {
            if (exc instanceof InstallException) {
                InstallException installException = (InstallException) exc;
                if (installException.getCause() instanceof DownloadException) {
                    intent.putExtra("YadiError", String.format("Download error %s for %s", installException.getCause().getMessage(), installException.fault.filename));
                    return;
                }
                Log.e("YadiInstall", installException.getMessage() + " for " + installException.fault.filename, installException);
                intent.putExtra("YadiError", installException.getMessage() + ":" + installException.fault.filename);
                return;
            }
            Log.e("YadiInstall", "Exception during install", exc);
            intent.putExtra("YadiError", "Internal error");
        }

        public String toString() {
            return Installation.class.getSimpleName() + "(" + this.app.toString() + ")";
        }
    }

    /* renamed from: oculus.internal.yadi.InstallService$1, reason: invalid class name */
    static /* synthetic */ class AnonymousClass1 {
        static final /* synthetic */ int[] $SwitchMap$com$oculus$os$yadi$YadiStatus = new int[YadiStatus.values().length];

        static {
            try {
                $SwitchMap$com$oculus$os$yadi$YadiStatus[YadiStatus.Complete.ordinal()] = 1;
            } catch (NoSuchFieldError unused) {
            }
            try {
                $SwitchMap$com$oculus$os$yadi$YadiStatus[YadiStatus.Terminated.ordinal()] = 2;
            } catch (NoSuchFieldError unused2) {
            }
            try {
                $SwitchMap$com$oculus$os$yadi$YadiStatus[YadiStatus.Downloading.ordinal()] = 3;
            } catch (NoSuchFieldError unused3) {
            }
        }
    }
}
