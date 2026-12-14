package com.oculus.modules;

import android.annotation.SuppressLint;
import android.content.BroadcastReceiver;
import android.content.Context;
import android.content.Intent;
import android.content.IntentFilter;
import android.media.MediaMetadataRetriever;
import android.os.Bundle;
import android.os.ResultReceiver;
import android.util.Log;
import com.facebook.infer.annotation.Nullsafe;
import com.google.common.util.concurrent.FutureCallback;
import com.google.common.util.concurrent.Futures;
import com.google.common.util.concurrent.ListeningExecutorService;
import com.google.common.util.concurrent.MoreExecutors;
import com.oculus.localfilemanager.FileModel;
import com.oculus.localfilemanager.MediaStoreFileLoader;
import com.oculus.localmedia.MediaItem;
import com.oculus.modules.codegen.MediaStoreFileLoaderModule;
import com.oculus.modules.codegen.Resolver;
import com.oculus.systemutilities.MediaSyncJobReceiver;
import com.oculus.systemutilities.MediaUploader;
import com.oculus.systemutilities.MediaUploaderJobInfo;
import com.oculus.systemutilities.UploadServiceHandler;
import java.io.File;
import java.io.IOException;
import java.util.ArrayList;
import java.util.List;
import java.util.concurrent.Callable;
import java.util.concurrent.Executors;
import java.util.function.Consumer;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class MediaStoreFileLoaderModuleImpl extends MediaStoreFileLoaderModule {
    private static final int PAGE_SIZE = 25;
    private static final String TAG = "MediaStoreFileLoaderModuleImpl";
    private static final int THREAD_POOL_SIZE = 2;
    private final Context mContext;
    private MediaStoreFileLoader.MediaStoreFileLoaderRequest mNextRequest = MediaStoreFileLoader.MediaStoreFileLoaderRequest.create(25, MediaStoreFileLoader.FileOrderingFilter.MOST_RECENT, MediaStoreFileLoader.FileCategoryFilter.ALL);
    private final MediaMetadataRetriever mMediaMetadataRetriever = new MediaMetadataRetriever();
    private final ListeningExecutorService mExecutorService = MoreExecutors.listeningDecorator(Executors.newFixedThreadPool(2));
    private final BroadcastReceiver mSyncCompleteReceiver = new BroadcastReceiver() { // from class: com.oculus.modules.MediaStoreFileLoaderModuleImpl.1
        @Override // android.content.BroadcastReceiver
        public void onReceive(Context context, Intent intent) {
            Bundle extras;
            ArrayList<String> stringArrayList;
            if (!MediaUploader.SYNC_COMPLETE_ACTION.equals(intent.getAction()) || (extras = intent.getExtras()) == null || (stringArrayList = extras.getStringArrayList(MediaUploader.OUTPUT_FILEPATHS_KEY)) == null) {
                return;
            }
            MediaStoreFileLoaderModuleImpl.this.emitOnFilesSyncedFromUploader(stringArrayList);
        }
    };

    public MediaStoreFileLoaderModuleImpl(Context context) {
        this.mContext = context;
        this.mContext.registerReceiver(this.mSyncCompleteReceiver, new IntentFilter(MediaUploader.SYNC_COMPLETE_ACTION));
    }

    @Override // com.oculus.modules.codegen.MediaStoreFileLoaderModule
    public void shutdownModule() {
        this.mContext.unregisterReceiver(this.mSyncCompleteReceiver);
    }

    public static long getId(String str, long j) {
        return (j & 4294967295L) | (Math.abs(str.hashCode()) << 32);
    }

    @SuppressLint({"Field Not Nullable"})
    private static MediaStoreFileLoaderModule.FileManagerFileMetadata fromFileMetadata(Context context, FileModel.FileMetadata fileMetadata, String str) {
        MediaStoreFileLoaderModule.FileManagerFileMetadata fileManagerFileMetadata = new MediaStoreFileLoaderModule.FileManagerFileMetadata();
        fileManagerFileMetadata.height = fileMetadata.height;
        fileManagerFileMetadata.width = fileMetadata.width;
        fileManagerFileMetadata.size = fileMetadata.size;
        fileManagerFileMetadata.mimeType = fileMetadata.mimeType;
        fileManagerFileMetadata.type = fileMetadata.type.name();
        fileManagerFileMetadata.durationInMs = Double.valueOf(Long.valueOf(fileMetadata.durationInMs).doubleValue());
        if (fileMetadata.type == FileModel.FileType.VIDEO || fileMetadata.type == FileModel.FileType.IMAGE) {
            fileManagerFileMetadata.thumbnail = MediaItem.generateThumbnail(context, str, getId(str, fileMetadata.size), fileMetadata.type == FileModel.FileType.VIDEO);
        }
        return fileManagerFileMetadata;
    }

    private static MediaStoreFileLoaderModule.FileManagerFolderMetadata fromFolderMetadata(FileModel.FolderMetadata folderMetadata) {
        MediaStoreFileLoaderModule.FileManagerFolderMetadata fileManagerFolderMetadata = new MediaStoreFileLoaderModule.FileManagerFolderMetadata();
        fileManagerFolderMetadata.itemCount = folderMetadata.itemCount;
        return fileManagerFolderMetadata;
    }

    /* JADX INFO: Access modifiers changed from: private */
    @SuppressLint({"Field Not Nullable"})
    public static MediaStoreFileLoaderModule.FileManagerFile fromFileData(Context context, FileModel.FileData fileData) {
        MediaStoreFileLoaderModule.FileManagerFile fileManagerFile = new MediaStoreFileLoaderModule.FileManagerFile();
        fileManagerFile.path = fileData.path;
        fileManagerFile.dateAdded = fileData.dateAdded;
        fileManagerFile.fileMetadata = fileData.fileMetadata == null ? null : fromFileMetadata(context, fileData.fileMetadata, fileData.path);
        fileManagerFile.folderMetadata = fileData.folderMetadata != null ? fromFolderMetadata(fileData.folderMetadata) : null;
        fileManagerFile.kind = fileData.kind.name();
        return fileManagerFile;
    }

    static class Result {
        public final List<MediaStoreFileLoaderModule.FileManagerFile> files;
        public final MediaStoreFileLoader.MediaStoreFileLoaderResult result;

        public Result(List<MediaStoreFileLoaderModule.FileManagerFile> list, MediaStoreFileLoader.MediaStoreFileLoaderResult mediaStoreFileLoaderResult) {
            this.files = list;
            this.result = mediaStoreFileLoaderResult;
        }
    }

    private static MediaStoreFileLoader.FileOrderingFilter getOrdering(String str) {
        if (str == null) {
            return MediaStoreFileLoader.FileOrderingFilter.MOST_RECENT;
        }
        try {
            return MediaStoreFileLoader.FileOrderingFilter.valueOf(str);
        } catch (IllegalArgumentException e) {
            Log.e(TAG, "invalid ordering", e);
            return MediaStoreFileLoader.FileOrderingFilter.MOST_RECENT;
        }
    }

    private void getFiles(final MediaStoreFileLoader.MediaStoreFileLoaderRequest mediaStoreFileLoaderRequest, final Consumer<Result> consumer, final Consumer<Throwable> consumer2) {
        Futures.addCallback(this.mExecutorService.submit((Callable) new Callable<Result>() { // from class: com.oculus.modules.MediaStoreFileLoaderModuleImpl.2
            /* JADX WARN: Can't rename method to resolve collision */
            @Override // java.util.concurrent.Callable
            public Result call() {
                MediaStoreFileLoader.MediaStoreFileLoaderResult files = new MediaStoreFileLoader().getFiles(MediaStoreFileLoaderModuleImpl.this.mContext, mediaStoreFileLoaderRequest, MediaStoreFileLoaderModuleImpl.this.mMediaMetadataRetriever);
                ArrayList arrayList = new ArrayList();
                for (int i = 0; i < files.files.size(); i++) {
                    arrayList.add(MediaStoreFileLoaderModuleImpl.fromFileData(MediaStoreFileLoaderModuleImpl.this.mContext, files.files.get(i)));
                }
                return new Result(arrayList, files);
            }
        }), new FutureCallback<Result>() { // from class: com.oculus.modules.MediaStoreFileLoaderModuleImpl.3
            @Override // com.google.common.util.concurrent.FutureCallback
            public void onSuccess(Result result) {
                consumer.accept(result);
            }

            @Override // com.google.common.util.concurrent.FutureCallback
            public void onFailure(Throwable th) {
                consumer2.accept(th);
            }
        }, this.mExecutorService);
    }

    @Override // com.oculus.modules.codegen.MediaStoreFileLoaderModule
    public void getFilesInFolderImpl(String str, String str2, final Resolver<List<MediaStoreFileLoaderModule.FileManagerFile>> resolver) {
        getFiles(MediaStoreFileLoader.MediaStoreFileLoaderRequest.create(str, getOrdering(str2)), new Consumer<Result>() { // from class: com.oculus.modules.MediaStoreFileLoaderModuleImpl.4
            @Override // java.util.function.Consumer
            public void accept(Result result) {
                resolver.resolve(result.files);
            }
        }, new Consumer<Throwable>() { // from class: com.oculus.modules.MediaStoreFileLoaderModuleImpl.5
            @Override // java.util.function.Consumer
            public void accept(Throwable th) {
                resolver.reject(th);
            }
        });
    }

    private void getFilesFromMediaStore(MediaStoreFileLoader.MediaStoreFileLoaderRequest mediaStoreFileLoaderRequest, boolean z, final Resolver<List<MediaStoreFileLoaderModule.FileManagerFile>> resolver) {
        MediaStoreFileLoader.MediaStoreFileLoaderRequest mediaStoreFileLoaderRequest2;
        if (this.mNextRequest == null && !z) {
            resolver.resolve(new ArrayList());
            return;
        }
        if (!z && (mediaStoreFileLoaderRequest2 = this.mNextRequest) != null) {
            mediaStoreFileLoaderRequest = mediaStoreFileLoaderRequest2;
        }
        getFiles(mediaStoreFileLoaderRequest, new Consumer<Result>() { // from class: com.oculus.modules.MediaStoreFileLoaderModuleImpl.6
            @Override // java.util.function.Consumer
            public void accept(Result result) {
                MediaStoreFileLoaderModuleImpl.this.mNextRequest = result.result.nextMediaStoreFileLoaderRequest;
                resolver.resolve(result.files);
            }
        }, new Consumer<Throwable>() { // from class: com.oculus.modules.MediaStoreFileLoaderModuleImpl.7
            @Override // java.util.function.Consumer
            public void accept(Throwable th) {
                resolver.reject(th);
            }
        });
    }

    @Override // com.oculus.modules.codegen.MediaStoreFileLoaderModule
    public void getAllFilesFromMediaStoreImpl(boolean z, String str, Resolver<List<MediaStoreFileLoaderModule.FileManagerFile>> resolver) {
        getFilesFromMediaStore(MediaStoreFileLoader.MediaStoreFileLoaderRequest.create(25, getOrdering(str), MediaStoreFileLoader.FileCategoryFilter.ALL), z, resolver);
    }

    @Override // com.oculus.modules.codegen.MediaStoreFileLoaderModule
    public void getMediaFilesFromMediaStoreImpl(boolean z, String str, Resolver<List<MediaStoreFileLoaderModule.FileManagerFile>> resolver) {
        getFilesFromMediaStore(MediaStoreFileLoader.MediaStoreFileLoaderRequest.create(25, getOrdering(str), MediaStoreFileLoader.FileCategoryFilter.MEDIA), z, resolver);
    }

    @Override // com.oculus.modules.codegen.MediaStoreFileLoaderModule
    public void getDownloadFilesFromMediaStoreImpl(boolean z, String str, Resolver<List<MediaStoreFileLoaderModule.FileManagerFile>> resolver) {
        getFilesFromMediaStore(MediaStoreFileLoader.MediaStoreFileLoaderRequest.create(25, getOrdering(str), MediaStoreFileLoader.FileCategoryFilter.DOWNLOADS), z, resolver);
    }

    @Override // com.oculus.modules.codegen.MediaStoreFileLoaderModule
    public void getHasEligibleAccountImpl(final Resolver<Boolean> resolver) {
        Futures.addCallback(this.mExecutorService.submit((Callable) new Callable<Boolean>() { // from class: com.oculus.modules.MediaStoreFileLoaderModuleImpl.8
            /* JADX WARN: Can't rename method to resolve collision */
            @Override // java.util.concurrent.Callable
            public Boolean call() {
                return Boolean.valueOf(UploadServiceHandler.canFetchValidAccessToken(MediaStoreFileLoaderModuleImpl.this.mContext));
            }
        }), new FutureCallback<Boolean>() { // from class: com.oculus.modules.MediaStoreFileLoaderModuleImpl.9
            @Override // com.google.common.util.concurrent.FutureCallback
            public void onSuccess(Boolean bool) {
                resolver.resolve(Boolean.valueOf(bool.booleanValue()));
            }

            @Override // com.google.common.util.concurrent.FutureCallback
            public void onFailure(Throwable th) {
                resolver.reject(th);
            }
        }, this.mExecutorService);
    }

    @Override // com.oculus.modules.codegen.MediaStoreFileLoaderModule
    public void uploadImageFileFromMediaStoreImpl(String str) {
        Intent intent = new Intent(this.mContext, (Class<?>) MediaSyncJobReceiver.class);
        intent.putExtra(MediaSyncJobReceiver.JOB_KEY, MediaUploader.Job.createManualImageJob(str));
        this.mContext.sendBroadcast(intent);
    }

    @Override // com.oculus.modules.codegen.MediaStoreFileLoaderModule
    public void uploadVideoFileFromMediaStoreImpl(String str) {
        Intent intent = new Intent(this.mContext, (Class<?>) MediaSyncJobReceiver.class);
        intent.putExtra(MediaSyncJobReceiver.JOB_KEY, MediaUploader.Job.createManualVideoJob(str));
        this.mContext.sendBroadcast(intent);
    }

    @Override // com.oculus.modules.codegen.MediaStoreFileLoaderModule
    public final void toggleMediaSyncImpl() {
        Intent intent = new Intent(this.mContext, (Class<?>) MediaSyncJobReceiver.class);
        intent.putExtra(MediaSyncJobReceiver.JOB_KEY, MediaUploader.Job.createAutoSync());
        this.mContext.sendBroadcast(intent);
    }

    @Override // com.oculus.modules.codegen.MediaStoreFileLoaderModule
    public final void getCurrentMediaSyncJobsProgressImpl(final Resolver<MediaStoreFileLoaderModule.MediaSyncProgress> resolver) {
        Intent intent = new Intent(this.mContext, (Class<?>) MediaSyncJobReceiver.class);
        intent.setAction(MediaUploaderJobInfo.GET_CURRENT_JOB_INFO_ACTION);
        intent.putExtra("result_receiver", new ResultReceiver(null) { // from class: com.oculus.modules.MediaStoreFileLoaderModuleImpl.10
            @Override // android.os.ResultReceiver
            protected void onReceiveResult(int i, Bundle bundle) {
                if (i == 0) {
                    MediaStoreFileLoaderModule.MediaSyncProgress mediaSyncProgress = new MediaStoreFileLoaderModule.MediaSyncProgress();
                    mediaSyncProgress.total = bundle.getInt(MediaUploaderJobInfo.TOTAL_KEY);
                    mediaSyncProgress.succeeded = bundle.getInt(MediaUploaderJobInfo.SUCCEEDED_KEY);
                    resolver.resolve(mediaSyncProgress);
                    return;
                }
                resolver.reject(new Throwable("couldn't get the current sync job progress"));
            }
        });
        this.mContext.sendBroadcast(intent);
    }

    @Override // com.oculus.modules.codegen.MediaStoreFileLoaderModule
    public final void getFileChecksumsImpl(final MediaStoreFileLoaderModule.Filepaths filepaths, final Resolver<List<MediaStoreFileLoaderModule.FileChecksumData>> resolver) {
        Futures.addCallback(this.mExecutorService.submit((Callable) new Callable<List<MediaStoreFileLoaderModule.FileChecksumData>>() { // from class: com.oculus.modules.MediaStoreFileLoaderModuleImpl.11
            @Override // java.util.concurrent.Callable
            public List<MediaStoreFileLoaderModule.FileChecksumData> call() {
                ArrayList arrayList = new ArrayList();
                for (String str : filepaths.paths) {
                    try {
                        File file = new File(str);
                        if (file.exists()) {
                            MediaStoreFileLoaderModule.FileChecksumData fileChecksumData = new MediaStoreFileLoaderModule.FileChecksumData();
                            fileChecksumData.checksum = MediaUploader.getFileChecksum(file).toString();
                            fileChecksumData.path = str;
                            arrayList.add(fileChecksumData);
                        }
                    } catch (IOException e) {
                        Log.e(MediaStoreFileLoaderModuleImpl.TAG, "Unable to get file checksum for " + str, e);
                    }
                }
                return arrayList;
            }
        }), new FutureCallback<List<MediaStoreFileLoaderModule.FileChecksumData>>() { // from class: com.oculus.modules.MediaStoreFileLoaderModuleImpl.12
            @Override // com.google.common.util.concurrent.FutureCallback
            public void onSuccess(List<MediaStoreFileLoaderModule.FileChecksumData> list) {
                resolver.resolve(list);
            }

            @Override // com.google.common.util.concurrent.FutureCallback
            public void onFailure(Throwable th) {
                resolver.reject(th);
            }
        }, this.mExecutorService);
    }

    @Override // com.oculus.modules.codegen.MediaStoreFileLoaderModule
    public final void getThumbnailImpl(String str, boolean z, double d, double d2, Resolver<String> resolver) {
        if (((long) d) == 0) {
            d = getId(str, (long) d2);
        }
        resolver.resolve(MediaItem.generateThumbnail(this.mContext, str, (long) d, z));
    }
}
