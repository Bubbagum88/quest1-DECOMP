package com.oculus.backuptransportservice.storage.local.filesystem;

import android.util.Log;
import java.io.File;
import java.io.IOException;
import java.io.InputStream;
import java.io.OutputStream;
import java.nio.file.Path;
import java.util.ArrayList;
import java.util.Comparator;
import java.util.List;
import java.util.function.Consumer;
import java.util.function.Function;
import java.util.function.Predicate;
import java.util.stream.Collectors;
import java.util.stream.Stream;

/* loaded from: classes.dex */
public class LocalFileSystem {
    private static final String TAG = "LocalFileSystem";
    private final FilesWrapper mFilesWrapper;
    private final PathsWrapper mPathsWrapper;

    public LocalFileSystem(FilesWrapper filesWrapper, PathsWrapper pathsWrapper) {
        this.mFilesWrapper = filesWrapper;
        this.mPathsWrapper = pathsWrapper;
    }

    public Path getExistingPathFor(String str, String... strArr) {
        if (str == null) {
            return null;
        }
        Path path = this.mPathsWrapper.get(str, strArr);
        if (this.mFilesWrapper.exists(path)) {
            return path;
        }
        return null;
    }

    public List<String> getImmediateChildDirectories(String str, String... strArr) {
        return getImmediateChildren(false, str, strArr);
    }

    public List<String> getImmediateChildFiles(String str, String... strArr) {
        return getImmediateChildren(true, str, strArr);
    }

    private List<String> getImmediateChildren(final boolean z, String str, String... strArr) {
        ArrayList arrayList = new ArrayList();
        if (str != null) {
            Path path = this.mPathsWrapper.get(str, strArr);
            if (this.mFilesWrapper.exists(path)) {
                try {
                    Stream<Path> list = this.mFilesWrapper.list(path);
                    try {
                        List<String> list2 = (List) list.filter(new Predicate() { // from class: com.oculus.backuptransportservice.storage.local.filesystem.-$$Lambda$LocalFileSystem$u8_uU7Rk_GJl8cSHFIBOKExlAVc
                            @Override // java.util.function.Predicate
                            public final boolean test(Object obj) {
                                return LocalFileSystem.this.lambda$getImmediateChildren$0$LocalFileSystem(z, (Path) obj);
                            }
                        }).map(new Function() { // from class: com.oculus.backuptransportservice.storage.local.filesystem.-$$Lambda$LocalFileSystem$v-P8BIM62V13v26y231NysVYBsk
                            @Override // java.util.function.Function
                            public final Object apply(Object obj) {
                                String path2;
                                path2 = ((Path) obj).getFileName().toString();
                                return path2;
                            }
                        }).collect(Collectors.toList());
                        if (list != null) {
                            list.close();
                        }
                        return list2;
                    } finally {
                    }
                } catch (IOException e) {
                    Log.e(TAG, "Error while trying to get immediate children", e);
                }
            }
        }
        return arrayList;
    }

    public /* synthetic */ boolean lambda$getImmediateChildren$0$LocalFileSystem(boolean z, Path path) {
        boolean isDirectory = this.mFilesWrapper.isDirectory(path);
        return z ? !isDirectory : isDirectory;
    }

    public Path createOrGetDirectory(String str, String... strArr) throws IOException {
        Path existingPathFor = getExistingPathFor(str, strArr);
        if (existingPathFor != null && this.mFilesWrapper.exists(existingPathFor)) {
            return existingPathFor;
        }
        return this.mFilesWrapper.createDirectories(this.mPathsWrapper.get(str, strArr));
    }

    public Path createOrGetFile(String str, String... strArr) throws IOException {
        Path existingPathFor = getExistingPathFor(str, strArr);
        if (existingPathFor != null && this.mFilesWrapper.exists(existingPathFor)) {
            return existingPathFor;
        }
        return this.mFilesWrapper.createFile(this.mPathsWrapper.get(str, strArr));
    }

    public OutputStream getOutputStream(String str, String... strArr) throws IOException {
        Path path = this.mPathsWrapper.get(str, strArr);
        if (path == null || !this.mFilesWrapper.exists(path)) {
            return null;
        }
        return this.mFilesWrapper.newOutputStream(path);
    }

    public InputStream getInputStream(String str, String... strArr) throws IOException {
        Path path = this.mPathsWrapper.get(str, strArr);
        if (path == null || !this.mFilesWrapper.exists(path)) {
            return null;
        }
        return this.mFilesWrapper.newInputStream(path);
    }

    public void deleteDirectory(Path path) throws IOException {
        if (path == null || !this.mFilesWrapper.exists(path)) {
            return;
        }
        this.mFilesWrapper.walk(path).sorted(Comparator.reverseOrder()).map(new Function() { // from class: com.oculus.backuptransportservice.storage.local.filesystem.-$$Lambda$9goLBR8qDqGVJhdVu3AgzgpVgLA
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return ((Path) obj).toFile();
            }
        }).forEach(new Consumer() { // from class: com.oculus.backuptransportservice.storage.local.filesystem.-$$Lambda$g3WkdvFFUalWB3NWqSghsuvkzbg
            @Override // java.util.function.Consumer
            public final void accept(Object obj) {
                ((File) obj).delete();
            }
        });
    }

    public void deleteFile(Path path) throws IOException {
        if (path == null || !this.mFilesWrapper.exists(path)) {
            return;
        }
        this.mFilesWrapper.delete(path);
    }
}
