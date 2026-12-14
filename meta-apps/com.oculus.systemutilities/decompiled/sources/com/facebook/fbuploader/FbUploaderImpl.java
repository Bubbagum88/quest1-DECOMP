package com.facebook.fbuploader;

import com.facebook.fbuploader.FbUploader;
import java.util.ArrayList;
import java.util.HashMap;
import java.util.Map;
import javax.annotation.Nullable;

/* loaded from: classes.dex */
public final class FbUploaderImpl implements FbUploader {
    private UploadJobFactory mJobFactory;
    Map<FbUploaderListener, FbUploadJobHandleImpl> mListenersToHandles;

    static final class FbUploadJobHandleImpl implements FbUploader.FbUploadJobHandle {
        boolean mComplete;
        UploadFailureException mFailure;
        UploadJob mJob;
        UploadResult mResult;

        /* synthetic */ FbUploadJobHandleImpl(UploadJob uploadJob, byte b) {
            this(uploadJob);
        }

        private FbUploadJobHandleImpl(UploadJob uploadJob) {
            this.mJob = uploadJob;
            this.mComplete = false;
            this.mResult = null;
            this.mFailure = null;
        }
    }

    final class FbUploaderListener implements Listener {
        @Override // com.facebook.fbuploader.Listener
        public final void onProgress(float f) {
        }

        @Override // com.facebook.fbuploader.Listener
        public final void onStart() {
        }

        private FbUploaderListener() {
        }

        /* synthetic */ FbUploaderListener(FbUploaderImpl fbUploaderImpl, byte b) {
            this();
        }

        @Override // com.facebook.fbuploader.Listener
        public final void onFailure(UploadFailureException uploadFailureException) {
            FbUploaderImpl.this.jobFailed(this, uploadFailureException);
        }

        @Override // com.facebook.fbuploader.Listener
        public final void onCancellation() {
            FbUploaderImpl fbUploaderImpl = FbUploaderImpl.this;
            FbUploadJobHandleImpl fbUploadJobHandleImpl = fbUploaderImpl.mListenersToHandles.get(this);
            if (fbUploadJobHandleImpl != null) {
                fbUploaderImpl.jobFailed(this, new UploadFailureException("Cancellation", fbUploadJobHandleImpl.mJob.getBytesUploaded(), true, null));
            }
        }

        @Override // com.facebook.fbuploader.Listener
        public final void onCompletion(UploadResult uploadResult) {
            FbUploaderImpl fbUploaderImpl = FbUploaderImpl.this;
            FbUploadJobHandleImpl fbUploadJobHandleImpl = fbUploaderImpl.mListenersToHandles.get(this);
            if (fbUploadJobHandleImpl != null) {
                FbUploadJobHandleImpl fbUploadJobHandleImpl2 = fbUploadJobHandleImpl;
                fbUploadJobHandleImpl2.mResult = uploadResult;
                fbUploadJobHandleImpl2.mFailure = null;
                fbUploadJobHandleImpl2.mComplete = true;
                synchronized (fbUploadJobHandleImpl) {
                    fbUploadJobHandleImpl.notify();
                }
                fbUploaderImpl.mListenersToHandles.remove(this);
            }
        }
    }

    private FbUploaderImpl(UploadJobFactory uploadJobFactory) {
        this.mJobFactory = uploadJobFactory;
        this.mListenersToHandles = new HashMap();
    }

    public FbUploaderImpl(HttpRequestExecutor httpRequestExecutor) {
        this(new UploadJobFactory(httpRequestExecutor));
    }

    @Override // com.facebook.fbuploader.FbUploader
    public final void cancelAsyncUploadAsynchronously(FbUploader.FbUploadJobHandle fbUploadJobHandle) {
        ((FbUploadJobHandleImpl) fbUploadJobHandle).mJob.cancel();
    }

    void jobFailed(FbUploaderListener fbUploaderListener, UploadFailureException uploadFailureException) {
        FbUploadJobHandleImpl fbUploadJobHandleImpl = this.mListenersToHandles.get(fbUploaderListener);
        if (fbUploadJobHandleImpl != null) {
            FbUploadJobHandleImpl fbUploadJobHandleImpl2 = fbUploadJobHandleImpl;
            fbUploadJobHandleImpl2.mResult = null;
            fbUploadJobHandleImpl2.mFailure = uploadFailureException;
            fbUploadJobHandleImpl2.mComplete = true;
            synchronized (fbUploadJobHandleImpl) {
                fbUploadJobHandleImpl.notify();
            }
            this.mListenersToHandles.remove(fbUploaderListener);
        }
    }

    @Override // com.facebook.fbuploader.FbUploader
    public final FbUploader.FbUploadJobHandle startAsyncUploadJob(Content content, Config config, @Nullable Listener listener) throws UploadFailureException {
        UploadJob uploadJobImpl;
        if ((content.mFileKey == null || content.mFileKey.isEmpty()) && (config.mFileKey == null || config.mFileKey.isEmpty())) {
            throw new UploadFailureException("Empty file key");
        }
        byte b = 0;
        FbUploaderListener fbUploaderListener = new FbUploaderListener(this, b);
        ArrayList arrayList = new ArrayList();
        arrayList.add(fbUploaderListener);
        if (listener != null) {
            arrayList.add(listener);
        }
        CompositeListener compositeListener = new CompositeListener(arrayList);
        UploadJobFactory uploadJobFactory = this.mJobFactory;
        if (config.mUploadJobVersion == null ? false : config.mUploadJobVersion.equals("2")) {
            uploadJobImpl = new OptimizedUploadJobImpl(content, config, compositeListener, uploadJobFactory.mRequestExecutor);
        } else {
            uploadJobImpl = new UploadJobImpl(content, config, compositeListener, uploadJobFactory.mRequestExecutor);
        }
        FbUploadJobHandleImpl fbUploadJobHandleImpl = new FbUploadJobHandleImpl(uploadJobImpl, b);
        this.mListenersToHandles.put(fbUploaderListener, fbUploadJobHandleImpl);
        fbUploadJobHandleImpl.mJob.upload();
        return fbUploadJobHandleImpl;
    }
}
