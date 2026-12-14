package com.facebook.errorreporting.lacrima.common.mappedfile.mlocked;

import com.facebook.errorreporting.lacrima.common.mappedfile.simple.SimpleMappedFile;
import com.facebook.soloader.SoLoader;
import java.io.File;
import java.nio.ByteBuffer;

/* loaded from: classes.dex */
public class MLockedFile extends SimpleMappedFile {
    public static volatile boolean sLibraryLoaded;

    public static native void mlockBuffer(ByteBuffer byteBuffer);

    public static native void munlockBuffer(ByteBuffer byteBuffer);

    public static void init() {
        if (sLibraryLoaded) {
            return;
        }
        boolean z = true;
        try {
            SoLoader.loadLibrary("appstatelogger2");
        } catch (RuntimeException | UnsatisfiedLinkError unused) {
            z = false;
        } catch (Throwable th) {
            sLibraryLoaded = true;
            throw th;
        }
        sLibraryLoaded = z;
    }

    private void munlockBuffer() {
        if (sLibraryLoaded) {
            munlockBuffer(this.mMappedByteBuffer);
        }
    }

    @Override // com.facebook.errorreporting.lacrima.common.mappedfile.simple.SimpleMappedFile, com.facebook.errorreporting.lacrima.common.mappedfile.MappedFile
    public void mlockBuffer() {
        if (sLibraryLoaded) {
            mlockBuffer(this.mMappedByteBuffer);
        }
    }

    public MLockedFile(File file, int i) {
        super(file, i);
        mlockBuffer();
    }
}
