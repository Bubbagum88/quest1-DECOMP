package com.oculus.installer;

import java.util.Map;
import kotlin.AnonymousClass000;

/* loaded from: classes2.dex */
public class InstallIntegrityResult {
    public final String appId;
    public boolean hasAssets;
    public boolean hasObb;
    public FileIntegrityResult obbIntegrityResult;
    public final String packageName;
    public final long startTime;
    public final long versionCode;
    public int assetsMissing = 0;
    public int requiredAssetsMissing = 0;
    public int assetsMismatchedChecksum = 0;
    public final Map<String, FileState> assetFileIntegrityResults = AnonymousClass000.A0e();

    /* renamed from: com.oculus.installer.InstallIntegrityResult$1, reason: invalid class name */
    public static /* synthetic */ class AnonymousClass1 {
        public static final /* synthetic */ int[] $SwitchMap$com$oculus$installer$FileState;

        static {
            int[] iArr = new int[FileState.values().length];
            $SwitchMap$com$oculus$installer$FileState = iArr;
            try {
                iArr[FileState.CHECKSUM_MISMATCH.ordinal()] = 1;
            } catch (NoSuchFieldError unused) {
            }
            try {
                iArr[FileState.MISSING_REQUIRED.ordinal()] = 2;
            } catch (NoSuchFieldError unused2) {
            }
            try {
                iArr[FileState.MISSING.ordinal()] = 3;
            } catch (NoSuchFieldError unused3) {
            }
        }
    }

    public static class FileIntegrityResult {
        public final String fileName;
        public final FileState fileState;

        public FileIntegrityResult(FileState fileState, String str) {
            this.fileName = str;
            this.fileState = fileState;
        }
    }

    public final void A00(FileState fileState, String str) {
        this.assetFileIntegrityResults.put(str, fileState);
        switch (fileState) {
            case MISSING:
                this.assetsMissing++;
                break;
            case MISSING_REQUIRED:
                this.requiredAssetsMissing++;
                break;
            case CHECKSUM_MISMATCH:
                this.assetsMismatchedChecksum++;
                break;
        }
    }

    public InstallIntegrityResult(String str, String str2, long j, long j2) {
        this.appId = str;
        this.packageName = str2;
        this.versionCode = j;
        this.startTime = j2;
    }
}
