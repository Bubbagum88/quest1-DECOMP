package com.oculus.localfilemanager;

import X.AnonymousClass000;
import X.C0vE;
import java.util.Arrays;

/* loaded from: classes2.dex */
public class FileModel {

    public class FileData {
        public final int dateAdded;
        public final FileMetadata fileMetadata;
        public final FolderMetadata folderMetadata;
        public final int index;
        public final FileKind kind;
        public final String path;

        public boolean equals(Object obj) {
            if (this != obj) {
                if (obj == null || obj.getClass() != FileData.class) {
                    return false;
                }
                FileData fileData = (FileData) obj;
                if (!fileData.path.equals(this.path) || fileData.dateAdded != this.dateAdded || fileData.kind != this.kind || !C0vE.A00(fileData.fileMetadata, this.fileMetadata) || !C0vE.A00(fileData.folderMetadata, this.folderMetadata) || fileData.index != this.index) {
                    return false;
                }
            }
            return true;
        }

        public static FileData createFile(String str, int i, FileMetadata fileMetadata, int i2) {
            return new FileData(str, i, FileKind.FILE, fileMetadata, null, i2);
        }

        public static FileData createFolder(String str, int i, FolderMetadata folderMetadata, int i2) {
            return new FileData(str, i, FileKind.FOLDER, null, folderMetadata, i2);
        }

        public int hashCode() {
            return Arrays.hashCode(new Object[]{this.path, Integer.valueOf(this.dateAdded), this.kind, this.fileMetadata, this.folderMetadata, Integer.valueOf(this.index)});
        }

        public FileData(String str, int i, FileKind fileKind, FileMetadata fileMetadata, FolderMetadata folderMetadata, int i2) {
            this.path = str;
            this.dateAdded = i;
            this.kind = fileKind;
            this.fileMetadata = fileMetadata;
            this.folderMetadata = folderMetadata;
            this.index = i2;
        }
    }

    public enum FileKind {
        FILE,
        FOLDER
    }

    public class FileMetadata {
        public final long durationInMs;
        public final int height;
        public final String mimeType;
        public final long size;
        public final FileType type;
        public final int width;

        public boolean equals(Object obj) {
            if (this != obj) {
                if (obj == null || obj.getClass() != FileMetadata.class) {
                    return false;
                }
                FileMetadata fileMetadata = (FileMetadata) obj;
                String str = this.mimeType;
                if (!C0vE.A00(str, str) || fileMetadata.size != this.size || fileMetadata.width != this.width || fileMetadata.height != this.height || fileMetadata.type != this.type || fileMetadata.durationInMs != this.durationInMs) {
                    return false;
                }
            }
            return true;
        }

        public int hashCode() {
            return Arrays.hashCode(new Object[]{Long.valueOf(this.size), Integer.valueOf(this.width), Integer.valueOf(this.height), this.type, this.mimeType, Long.valueOf(this.durationInMs)});
        }

        public FileMetadata(long j, int i, int i2, FileType fileType, String str, long j2) {
            this.size = j;
            this.width = i;
            this.height = i2;
            this.type = fileType;
            this.mimeType = str;
            this.durationInMs = j2;
        }
    }

    public enum FileType {
        IMAGE,
        VIDEO,
        KNOWN,
        UNKNOWN
    }

    public class FolderMetadata {
        public final int itemCount;

        public boolean equals(Object obj) {
            if (this != obj) {
                return obj != null && obj.getClass() == FolderMetadata.class && ((FolderMetadata) obj).itemCount == this.itemCount;
            }
            return true;
        }

        public int hashCode() {
            return Arrays.hashCode(AnonymousClass000.A1b(this.itemCount));
        }

        public FolderMetadata(int i) {
            this.itemCount = i;
        }
    }
}
