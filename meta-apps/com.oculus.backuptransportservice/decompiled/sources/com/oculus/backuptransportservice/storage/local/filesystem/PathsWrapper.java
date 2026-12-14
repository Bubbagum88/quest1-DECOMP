package com.oculus.backuptransportservice.storage.local.filesystem;

import java.nio.file.Path;
import java.nio.file.Paths;

/* loaded from: classes.dex */
public class PathsWrapper {
    public Path get(String str, String... strArr) {
        return Paths.get(str, strArr);
    }
}
