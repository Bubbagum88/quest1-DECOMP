package com.oculus.mediadownloader;

import android.content.Context;
import android.net.Uri;
import android.os.Handler;
import android.os.Process;
import android.util.Log;
import android.util.Pair;
import androidx.annotation.AnyThread;
import com.oculus.appmanager.info.ApkUpdateInfoContract;
import com.oculus.mediadownloader.DashManifest;
import com.oculus.mediadownloader.Schema;
import java.io.File;
import java.io.FileWriter;
import java.io.IOException;
import java.io.InputStream;
import java.io.RandomAccessFile;
import java.net.HttpURLConnection;
import java.net.URL;
import java.util.List;
import java.util.concurrent.atomic.AtomicBoolean;
import org.w3c.dom.DOMException;

/* loaded from: classes.dex */
class NetworkThread extends Thread {
    private static String TAG = "Omd.NetworkThread";
    private final Context context;
    private final Schema.DownloadEntry downloadEntry;
    private final Handler mainHandler;
    private final NotificationSender notificationSender;
    private final OmdResolver resolver;
    private AtomicBoolean shouldStop = new AtomicBoolean();
    private final Runnable syncState;

    public static class DownloadTask {
        public final Uri contentUri;
        public final String downloadEntryId;
        public final Schema.FileElement element;
        public final String filename;
        public final Schema.DownloadEntry.Progress progress;
        public final String url;

        public DownloadTask(Schema.DownloadEntry downloadEntry, DashManifest.LocalManifest localManifest, Schema.FileElement fileElement) {
            this.downloadEntryId = downloadEntry.downloadId;
            this.contentUri = downloadEntry.contentUri;
            this.element = fileElement;
            this.filename = fileElement.toString();
            if (fileElement.equals(Schema.FileElement.MEDIA0)) {
                this.url = localManifest.videoUrl;
                this.progress = downloadEntry.media0Progress;
            } else if (fileElement.equals(Schema.FileElement.MEDIA1)) {
                this.url = localManifest.audioUrl;
                this.progress = downloadEntry.media1Progress;
            } else {
                throw new IllegalArgumentException("Unknown element " + fileElement);
            }
        }

        public DownloadTask(Schema.DownloadEntry downloadEntry) {
            this.downloadEntryId = downloadEntry.downloadId;
            this.contentUri = downloadEntry.contentUri;
            this.progress = downloadEntry.media0Progress;
            this.element = Schema.FileElement.MEDIA0;
            this.filename = this.element.toString();
            this.url = downloadEntry.url;
        }

        public DownloadTask(Schema.DownloadEntry downloadEntry, String str, String str2) {
            this.downloadEntryId = downloadEntry.downloadId;
            this.contentUri = downloadEntry.contentUri;
            this.url = str;
            this.element = Schema.FileElement.METADATA_BLOBS;
            this.filename = str2;
            this.progress = new Schema.DownloadEntry.Progress(0L, 0L);
        }
    }

    public NetworkThread(Context context, OmdResolver omdResolver, Schema.DownloadEntry downloadEntry, Handler handler, Runnable runnable) {
        this.context = context;
        this.resolver = omdResolver;
        this.notificationSender = new NotificationSender(context);
        this.downloadEntry = downloadEntry;
        this.mainHandler = handler;
        this.syncState = runnable;
        Log.i(TAG, ".NetworkThread()" + hashCode());
    }

    @Override // java.lang.Thread, java.lang.Runnable
    public void run() throws DOMException, SecurityException, IllegalArgumentException {
        DashManifest.LocalManifest localManifestCreateLocalManifest;
        Process.setThreadPriority(10);
        Log.i(TAG, "Starting download for " + hashCode());
        this.notificationSender.downloadNotification(this.downloadEntry, 0.0f);
        if (this.downloadEntry.dashManifest != null) {
            localManifestCreateLocalManifest = this.downloadEntry.dashManifest.createLocalManifest(this.downloadEntry.contentUri.toString() + '/');
            if (localManifestCreateLocalManifest == null) {
                Log.e(TAG, "No download possible for malformed manifest.");
                this.resolver.markError(this.downloadEntry.contentUri, "Malformed manifest");
                this.notificationSender.errorNotification(this.downloadEntry);
                return;
            } else {
                try {
                    FileWriter fileWriter = new FileWriter(Schema.openFile(this.context, this.downloadEntry.downloadId, Schema.FileElement.DASH_MANIFEST.toString()));
                    fileWriter.write(localManifestCreateLocalManifest.toString());
                    fileWriter.close();
                } catch (IOException e) {
                    criticalError(this.downloadEntry.contentUri, "IOException saving manifest.", e);
                    return;
                }
            }
        } else {
            localManifestCreateLocalManifest = null;
        }
        try {
            if (this.downloadEntry.metadataBlobs != null) {
                List<DownloadTask> listCreateDownloadTasks = this.downloadEntry.metadataBlobs.createDownloadTasks(this.downloadEntry);
                for (int i = 0; i < listCreateDownloadTasks.size(); i++) {
                    downloadLoop(listCreateDownloadTasks.get(i));
                    this.downloadEntry.metadataBlobs.makeUriLocal(this.downloadEntry.downloadId, i);
                    this.resolver.updateMetadataBlobs(this.downloadEntry.contentUri, this.downloadEntry.metadataBlobs.toString());
                }
            }
            if (localManifestCreateLocalManifest == null) {
                downloadLoop(new DownloadTask(this.downloadEntry));
            } else {
                downloadLoop(new DownloadTask(this.downloadEntry, localManifestCreateLocalManifest, Schema.FileElement.MEDIA0));
                if (localManifestCreateLocalManifest.audioUrl != null) {
                    downloadLoop(new DownloadTask(this.downloadEntry, localManifestCreateLocalManifest, Schema.FileElement.MEDIA1));
                }
            }
            if (!this.shouldStop.get()) {
                this.notificationSender.finishNotification(this.downloadEntry);
            } else {
                this.notificationSender.clearNotification(this.downloadEntry.contentUri);
            }
        } catch (IOException e2) {
            Log.e(TAG, "IOException running download tasks", e2);
            this.resolver.setSetting(Schema.Setting.IS_NETWORK_ACTIVE, "false");
        }
        this.mainHandler.post(this.syncState);
        Log.i(TAG, "Finishing thread for " + hashCode());
    }

    @AnyThread
    public Schema.DownloadEntry getDownloadEntry() {
        return this.downloadEntry;
    }

    @AnyThread
    public boolean setShouldStop(boolean z) {
        return this.shouldStop.getAndSet(z);
    }

    private Pair<HttpURLConnection, Long> connect(DownloadTask downloadTask) throws NumberFormatException, IOException {
        long j;
        HttpURLConnection httpURLConnection = (HttpURLConnection) new URL(downloadTask.url).openConnection();
        if (downloadTask.progress.downloadedBytes != 0) {
            httpURLConnection.addRequestProperty("Range", "bytes=" + downloadTask.progress.downloadedBytes + "-");
        }
        if (httpURLConnection.getResponseCode() != 200 && (httpURLConnection.getResponseCode() != 206 || downloadTask.progress.downloadedBytes == 0)) {
            criticalError(downloadTask.contentUri, "Unsupported response code: " + httpURLConnection.getResponseCode(), null);
            return null;
        }
        int i = 0;
        while (true) {
            String headerFieldKey = httpURLConnection.getHeaderFieldKey(i);
            String headerField = httpURLConnection.getHeaderField(i);
            if (headerFieldKey == null && headerField == null) {
                j = 0;
                break;
            }
            if ("content-length".equals(headerFieldKey.toLowerCase())) {
                try {
                    j = Long.parseLong(headerField);
                    break;
                } catch (NumberFormatException unused) {
                    Log.e(TAG, "Invalid size: " + headerField);
                }
            }
            i++;
        }
        if (j == 0) {
            criticalError(downloadTask.contentUri, "Unable to get size for " + downloadTask.element, null);
            return null;
        }
        if (downloadTask.progress.downloadedBytes == 0) {
            this.resolver.noteDownloadStart(downloadTask.contentUri, downloadTask.element, j);
        }
        return new Pair<>(httpURLConnection, Long.valueOf(j));
    }

    private RandomAccessFile openRandomAccessFile(DownloadTask downloadTask) throws IOException {
        File fileOpenFile = Schema.openFile(this.context, downloadTask.downloadEntryId, downloadTask.filename);
        RandomAccessFile randomAccessFile = new RandomAccessFile(fileOpenFile, "rw");
        if (downloadTask.progress.downloadedBytes != fileOpenFile.length()) {
            Log.w(TAG, String.format("DownloadedBytes of %d does not match disk size of %d. Seeking back.", Long.valueOf(downloadTask.progress.downloadedBytes), Long.valueOf(fileOpenFile.length())));
        }
        randomAccessFile.seek(downloadTask.progress.downloadedBytes);
        return randomAccessFile;
    }

    private void downloadLoop(DownloadTask downloadTask) throws NumberFormatException, IOException {
        long j;
        Pair<HttpURLConnection, Long> pairConnect = connect(downloadTask);
        if (pairConnect == null) {
            return;
        }
        long jLongValue = this.downloadEntry.media0Progress.sizeBytes + this.downloadEntry.media1Progress.sizeBytes;
        if (jLongValue == 0) {
            jLongValue = ((Long) pairConnect.second).longValue();
        }
        InputStream inputStream = ((HttpURLConnection) pairConnect.first).getInputStream();
        RandomAccessFile randomAccessFileOpenRandomAccessFile = openRandomAccessFile(downloadTask);
        byte[] bArr = new byte[ApkUpdateInfoContract.UPDATE_TYPE_FULL];
        long j2 = downloadTask.progress.downloadedBytes;
        int i = 0;
        for (int i2 = inputStream.read(bArr); i2 != -1; i2 = inputStream.read(bArr)) {
            if (this.shouldStop.get()) {
                Log.i(TAG, "Stopping download thread.");
                inputStream.close();
                randomAccessFileOpenRandomAccessFile.close();
                if (this.resolver.updateBytesDownloaded(downloadTask.contentUri, downloadTask.element, j2) == 0 && this.resolver.getDownloadEntry(this.downloadEntry.downloadId) == null) {
                    OmdProvider.recursiveDelete(new File(OmdProvider.getCacheDir(this.context), this.downloadEntry.downloadId));
                    return;
                }
                return;
            }
            randomAccessFileOpenRandomAccessFile.write(bArr, 0, i2);
            j2 += i2;
            i += i2;
            if (i > bArr.length) {
                this.resolver.updateBytesDownloaded(downloadTask.contentUri, downloadTask.element, j2);
                if (downloadTask.element == Schema.FileElement.MEDIA0) {
                    j = (100 * j2) / jLongValue;
                } else {
                    j = ((this.downloadEntry.media0Progress.sizeBytes + j2) * 100) / jLongValue;
                }
                this.notificationSender.downloadNotification(this.downloadEntry, j / 100.0f);
                i = 0;
            }
        }
        randomAccessFileOpenRandomAccessFile.close();
        inputStream.close();
        this.resolver.noteDownloadCompleted(downloadTask.contentUri, downloadTask.element, j2);
        Log.i(TAG, "Finished download " + this.downloadEntry.contentUri);
    }

    private void criticalError(Uri uri, String str, Exception exc) {
        Log.e(TAG, str, exc);
        this.resolver.markError(uri, str);
        this.notificationSender.errorNotification(this.downloadEntry);
    }
}
