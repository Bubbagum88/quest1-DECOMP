package com.oculus.appsafety.signals.utils;

import java.io.File;

/* loaded from: classes.dex */
public class SimpleFileInfoProvider implements IFileInfoProvider {
    @Override // com.oculus.appsafety.signals.utils.IFileInfoProvider
    public byte[] getFileContent(String str, int i) {
        return null;
    }

    @Override // com.oculus.appsafety.signals.utils.IFileInfoProvider
    public String getFileContentAsString(String str, int i) {
        return null;
    }

    @Override // com.oculus.appsafety.signals.utils.IFileInfoProvider
    public String getFileSha256(String str) {
        return null;
    }

    @Override // com.oculus.appsafety.signals.utils.IFileInfoProvider
    public boolean fileExists(String str) {
        return new File(str).exists();
    }
}
