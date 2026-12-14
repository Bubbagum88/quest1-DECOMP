package com.oculus.appsafety;

import com.oculus.appsafety.PackagePartUploader;
import com.oculus.appsafety.PackagePartsUploader;
import java.util.LinkedList;
import java.util.Queue;
import java.util.concurrent.CompletableFuture;
import java.util.concurrent.CompletionStage;
import java.util.concurrent.atomic.AtomicBoolean;
import java.util.function.Function;

/* loaded from: classes.dex */
public class PackagePartsUploader {
    private final PackagePartUploader uploader;

    public static class Callbacks {
        public void onComplete(boolean z) {
        }

        public void onFailure(PackagePart packagePart, Throwable th) {
        }

        public void onSuccess(PackagePart packagePart, PackagePartUploader.UploadServiceResponse uploadServiceResponse) {
        }
    }

    public class PackagePartsUploadTask {
        private final Callbacks callbacks;
        private volatile CompletableFuture<PackagePartUploader.UploadServiceResponse> currentUpload;
        private final Queue<PackagePart> queue;
        private final AtomicBoolean stopped;

        private PackagePartsUploadTask(Queue<PackagePart> queue, Callbacks callbacks) {
            callbacks = callbacks == null ? new Callbacks() : callbacks;
            this.queue = new LinkedList(queue);
            this.stopped = new AtomicBoolean();
            this.callbacks = callbacks;
        }

        void stop() {
            this.stopped.set(true);
            CompletableFuture<PackagePartUploader.UploadServiceResponse> completableFuture = this.currentUpload;
            if (completableFuture != null) {
                completableFuture.cancel(true);
            }
        }

        /* JADX INFO: Access modifiers changed from: private */
        public CompletableFuture<Void> uploadRemainingParts() {
            if (this.queue.isEmpty() || this.stopped.get()) {
                this.callbacks.onComplete(this.stopped.get());
                return CompletableFuture.completedFuture(null);
            }
            final PackagePart poll = this.queue.poll();
            this.currentUpload = PackagePartsUploader.this.uploader.upload(poll);
            return this.currentUpload.thenApply(new Function() { // from class: com.oculus.appsafety.-$$Lambda$PackagePartsUploader$PackagePartsUploadTask$qbcTAuhcpvibFmDHbiUlqlGjY6Q
                @Override // java.util.function.Function
                public final Object apply(Object obj) {
                    return PackagePartsUploader.PackagePartsUploadTask.this.lambda$uploadRemainingParts$0$PackagePartsUploader$PackagePartsUploadTask(poll, (PackagePartUploader.UploadServiceResponse) obj);
                }
            }).exceptionally((Function<Throwable, ? extends U>) new Function() { // from class: com.oculus.appsafety.-$$Lambda$PackagePartsUploader$PackagePartsUploadTask$LPFEgrH6o3kM6b12v5vFspfTJd4
                @Override // java.util.function.Function
                public final Object apply(Object obj) {
                    return PackagePartsUploader.PackagePartsUploadTask.this.lambda$uploadRemainingParts$1$PackagePartsUploader$PackagePartsUploadTask(poll, (Throwable) obj);
                }
            }).thenCompose(new Function() { // from class: com.oculus.appsafety.-$$Lambda$PackagePartsUploader$PackagePartsUploadTask$MPJAvRDibovS6xEP2PeZbmpshyE
                @Override // java.util.function.Function
                public final Object apply(Object obj) {
                    return PackagePartsUploader.PackagePartsUploadTask.this.lambda$uploadRemainingParts$2$PackagePartsUploader$PackagePartsUploadTask((PackagePartUploader.UploadServiceResponse) obj);
                }
            });
        }

        public /* synthetic */ PackagePartUploader.UploadServiceResponse lambda$uploadRemainingParts$0$PackagePartsUploader$PackagePartsUploadTask(PackagePart packagePart, PackagePartUploader.UploadServiceResponse uploadServiceResponse) {
            this.callbacks.onSuccess(packagePart, uploadServiceResponse);
            return uploadServiceResponse;
        }

        public /* synthetic */ PackagePartUploader.UploadServiceResponse lambda$uploadRemainingParts$1$PackagePartsUploader$PackagePartsUploadTask(PackagePart packagePart, Throwable th) {
            this.callbacks.onFailure(packagePart, th);
            return null;
        }

        public /* synthetic */ CompletionStage lambda$uploadRemainingParts$2$PackagePartsUploader$PackagePartsUploadTask(PackagePartUploader.UploadServiceResponse uploadServiceResponse) {
            return uploadRemainingParts();
        }
    }

    PackagePartsUploader(PackagePartUploader packagePartUploader) {
        this.uploader = packagePartUploader;
    }

    public PackagePartsUploadTask upload(Queue<PackagePart> queue, Callbacks callbacks) {
        PackagePartsUploadTask packagePartsUploadTask = new PackagePartsUploadTask(queue, callbacks);
        packagePartsUploadTask.uploadRemainingParts();
        return packagePartsUploadTask;
    }
}
