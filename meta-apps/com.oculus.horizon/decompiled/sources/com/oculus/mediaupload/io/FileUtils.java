package com.oculus.mediaupload.io;

import java.io.File;
import java.io.FileFilter;
import java.util.HashSet;
import kotlin.AnonymousClass001;

/* loaded from: classes2.dex */
public class FileUtils {
    public static final String JPG_FILE_EXTENSION = ".jpg";
    public static final String MEDIA_METADATA_EXT = "meta";
    public static final String MEDIA_METADATA_PATH = "media_metadata";
    public static final String MP4_FILE_EXTENSION = ".mp4";

    /* JADX WARN: Incorrect types in method signature: (Ljava/util/HashSet<Ljava/lang/String;>;Ljava/io/File;)Ljava/util/HashSet<Ljava/lang/String;>; */
    public static HashSet A00(File file, final HashSet hashSet) {
        if (!file.exists()) {
            return AnonymousClass001.A03();
        }
        File[] fileArrListFiles = file.listFiles(new FileFilter() { // from class: com.oculus.mediaupload.io.FileUtils.1
            @Override // java.io.FileFilter
            public final boolean accept(File file2) {
                String name = file2.getName();
                return (name.lastIndexOf(46) == -1 || !file2.isFile() || hashSet.contains(name)) ? false : true;
            }
        });
        HashSet hashSetA03 = AnonymousClass001.A03();
        for (File file2 : fileArrListFiles) {
            String name = file2.getName();
            hashSetA03.add(name.substring(0, name.lastIndexOf(46)));
        }
        return hashSetA03;
    }
}
