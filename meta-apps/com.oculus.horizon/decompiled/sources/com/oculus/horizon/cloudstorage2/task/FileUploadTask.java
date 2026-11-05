package com.oculus.horizon.cloudstorage2.task;

import com.facebook.inject.Assisted;
import com.facebook.ultralight.Dependencies;
import com.facebook.ultralight.Inject;
import com.oculus.horizon.cloudstorage2.Reporter;
import java.io.File;
import javax.annotation.Nullable;
import kotlin.AnonymousClass123;
import kotlin.C08520qb;
import kotlin.C0Tp;
import kotlin.C1Ni;
import kotlin.InterfaceC04230eN;
import kotlin.InterfaceC04240eO;

@Dependencies({})
/* loaded from: classes2.dex */
public class FileUploadTask extends AsyncWork<RemoteFile> {
    public C0Tp _UL_mInjectionContext;
    public final InterfaceC04230eN<C1Ni> mFbUploader;
    public final File mFile;

    @Nullable
    public ProgressListener mProgressListener;
    public final String mSha1;

    public interface ProgressListener {
    }

    @Inject
    public FileUploadTask(InterfaceC04240eO interfaceC04240eO, @Assisted Reporter reporter, @Assisted File file, @Assisted @Nullable String str) {
        super(reporter);
        this.mFbUploader = C08520qb.A0O(this._UL_mInjectionContext, AnonymousClass123.A1h);
        this._UL_mInjectionContext = C08520qb.A0N(interfaceC04240eO);
        this.mFile = file;
        this.mSha1 = str;
        this.mProgressListener = null;
    }

    public static class RemoteFile {
        public final File file;

        @Nullable
        public final String uploadedHandle;

        public RemoteFile(File file, String str) {
            this.file = file;
            this.uploadedHandle = str;
        }
    }
}
