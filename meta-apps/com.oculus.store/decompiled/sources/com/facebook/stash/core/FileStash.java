package com.facebook.stash.core;

import X.C0II;
import java.io.File;
import java.util.List;

/* loaded from: classes.dex */
public interface FileStash extends Stash {
    boolean createSymlinksForKey(String str, List<String> list);

    long creationTime(String str);

    File getFile(String str);

    File getFilePath(String str);

    C0II getItemAttributes(String str);

    File insertFile(String str);
}
