package com.oculus.appsafety.signals.utils;

/* loaded from: classes.dex */
public interface IFileInfoProvider {
    boolean fileExists(String str);

    byte[] getFileContent(String str, int i);

    String getFileContentAsString(String str, int i);

    String getFileSha256(String str);
}
