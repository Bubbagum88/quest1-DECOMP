package com.facebook.profilo.logger;

import android.content.Context;
import java.io.File;
import java.io.FilenameFilter;
import java.util.ArrayList;
import java.util.Arrays;
import java.util.Collections;
import java.util.Comparator;
import java.util.Iterator;
import java.util.List;
import javax.annotation.Nullable;

/* loaded from: classes.dex */
public class FileManager {
    public static final FilenameFilter DEFAULT_FILES_FILTER = new FilenameFilter() { // from class: com.facebook.profilo.logger.FileManager.1
        @Override // java.io.FilenameFilter
        public boolean accept(File file, String str) {
            return !str.startsWith("override-") && (str.endsWith(".log") || str.endsWith(".zip") || str.endsWith(".tmp"));
        }
    };
    public static final FilenameFilter PRIORITY_FILES_FILTER = new FilenameFilter() { // from class: com.facebook.profilo.logger.FileManager.2
        @Override // java.io.FilenameFilter
        public boolean accept(File file, String str) {
            return str.startsWith("override-") && str.endsWith(".log");
        }
    };
    private final File mBaseFolder;
    private File mCrashDumpFolder;
    private File mMmapBufferFolder;
    private File mUploadFolder;
    private int mMaxArchivedTraces = 0;
    private long mMaxScheduledTracesAgeMillis = 0;
    FileManagerStatistics mFileManagerStatistics = new FileManagerStatistics();

    public static class FileManagerStatistics {
        int addedFilesToUpload;
        int errorsCreatingUploadDir;
        int errorsDelete;
        int errorsMove;
        int errorsTrimming;
        int trimmedDueToAge;
        int trimmedDueToCount;

        public int getTotalErrors() {
            return this.errorsDelete + this.errorsMove + this.errorsCreatingUploadDir + this.errorsTrimming;
        }

        public int getTrimmedDueToCount() {
            return this.trimmedDueToCount;
        }

        public int getTrimmedDueToAge() {
            return this.trimmedDueToAge;
        }

        public int getAddedFilesToUpload() {
            return this.addedFilesToUpload;
        }
    }

    public FileManager(Context context, @Nullable File file) {
        if (file != null && (file.exists() || file.mkdirs())) {
            this.mBaseFolder = file;
        } else {
            this.mBaseFolder = new File(context.getFilesDir(), "profilo");
            if (!this.mBaseFolder.exists() && !this.mBaseFolder.mkdirs()) {
                throw new IllegalStateException("Unable to initialize Profilo folder");
            }
        }
        this.mUploadFolder = new File(this.mBaseFolder, "upload");
        this.mCrashDumpFolder = new File(this.mBaseFolder, "crash_dumps");
        this.mMmapBufferFolder = new File(this.mBaseFolder, "mmap_buffer");
    }

    public void setTrimThreshold(int i) {
        this.mMaxArchivedTraces = i;
    }

    public void setMaxScheduledAge(long j) {
        this.mMaxScheduledTracesAgeMillis = j * 1000;
    }

    public void addFileToUploads(File file, boolean z) {
        String name = file.getName();
        int iLastIndexOf = name.lastIndexOf(46);
        if (iLastIndexOf != -1) {
            name = name.substring(0, iLastIndexOf);
        }
        String str = name + ".log";
        if (z) {
            str = "override-" + str;
        }
        File uploadFolder = getUploadFolder();
        if (uploadFolder.isDirectory() || uploadFolder.mkdirs()) {
            if (file.renameTo(new File(uploadFolder, str))) {
                this.mFileManagerStatistics.addedFilesToUpload++;
            } else {
                this.mFileManagerStatistics.errorsMove++;
            }
            trimFolderByAge(uploadFolder, this.mBaseFolder, this.mMaxScheduledTracesAgeMillis, DEFAULT_FILES_FILTER, PRIORITY_FILES_FILTER);
            trimFolderByFileCount(this.mBaseFolder, this.mMaxArchivedTraces, DEFAULT_FILES_FILTER, PRIORITY_FILES_FILTER);
            return;
        }
        this.mFileManagerStatistics.errorsCreatingUploadDir++;
    }

    public void handleSuccessfulUpload(File file) {
        if (moveOrDelete(file, new File(this.mBaseFolder, file.getName()))) {
            trimFolderByFileCount(this.mBaseFolder, this.mMaxArchivedTraces, DEFAULT_FILES_FILTER, PRIORITY_FILES_FILTER);
        }
    }

    public List<File> getDefaultFilesToUpload() {
        File uploadFolder = getUploadFolder();
        trimFolderByAge(uploadFolder, this.mBaseFolder, this.mMaxScheduledTracesAgeMillis, DEFAULT_FILES_FILTER);
        List<File> files = getFiles(uploadFolder, DEFAULT_FILES_FILTER);
        Collections.sort(files, new Comparator<File>() { // from class: com.facebook.profilo.logger.FileManager.3
            @Override // java.util.Comparator
            public int compare(File file, File file2) {
                return file.getName().compareTo(file2.getName());
            }
        });
        return files;
    }

    public List<File> getPriorityFilesToUpload() {
        File uploadFolder = getUploadFolder();
        trimFolderByAge(uploadFolder, this.mBaseFolder, this.mMaxScheduledTracesAgeMillis, PRIORITY_FILES_FILTER);
        List<File> files = getFiles(uploadFolder, PRIORITY_FILES_FILTER);
        Collections.sort(files, new Comparator<File>() { // from class: com.facebook.profilo.logger.FileManager.4
            @Override // java.util.Comparator
            public int compare(File file, File file2) {
                return file.getName().compareTo(file2.getName());
            }
        });
        return files;
    }

    private boolean moveOrDelete(File file, @Nullable File file2) {
        if (file2 != null) {
            if (file.renameTo(file2)) {
                return true;
            }
            this.mFileManagerStatistics.errorsMove++;
        }
        if (!file.exists() || file.delete()) {
            return false;
        }
        this.mFileManagerStatistics.errorsDelete++;
        return false;
    }

    public File getFolder() {
        return this.mBaseFolder;
    }

    public File getUploadFolder() {
        return this.mUploadFolder;
    }

    public File getMmapBufferFolder() {
        return this.mMmapBufferFolder;
    }

    private void trimFolderByFileCount(File file, int i, FilenameFilter... filenameFilterArr) {
        if (filenameFilterArr.length == 0) {
            return;
        }
        if (file.exists() || file.isDirectory()) {
            ArrayList arrayList = new ArrayList();
            for (FilenameFilter filenameFilter : filenameFilterArr) {
                arrayList.addAll(getFiles(file, filenameFilter));
            }
            if (arrayList.size() > i) {
                Collections.sort(arrayList, new Comparator<File>() { // from class: com.facebook.profilo.logger.FileManager.5
                    @Override // java.util.Comparator
                    public int compare(File file2, File file3) {
                        return file2.getName().compareTo(file3.getName());
                    }
                });
                Iterator it = arrayList.subList(0, arrayList.size() - i).iterator();
                while (it.hasNext()) {
                    if (((File) it.next()).delete()) {
                        this.mFileManagerStatistics.trimmedDueToCount++;
                    } else {
                        this.mFileManagerStatistics.errorsTrimming++;
                    }
                }
            }
        }
    }

    private void trimFolderByAge(File file, File file2, long j, FilenameFilter... filenameFilterArr) {
        if (filenameFilterArr.length == 0) {
            return;
        }
        if (file.exists() || file.isDirectory()) {
            ArrayList arrayList = new ArrayList();
            for (FilenameFilter filenameFilter : filenameFilterArr) {
                arrayList.addAll(getFiles(file, filenameFilter));
            }
            long jCurrentTimeMillis = System.currentTimeMillis() - j;
            Iterator it = arrayList.iterator();
            while (it.hasNext()) {
                File file3 = (File) it.next();
                if (file3.lastModified() < jCurrentTimeMillis) {
                    if (moveOrDelete(file3, new File(file2, file3.getName()))) {
                        this.mFileManagerStatistics.trimmedDueToAge++;
                    } else {
                        this.mFileManagerStatistics.errorsTrimming++;
                    }
                }
            }
        }
    }

    private List<File> getFiles(File file, FilenameFilter filenameFilter) {
        File[] fileArrListFiles = file.listFiles(filenameFilter);
        if (fileArrListFiles == null) {
            return Collections.EMPTY_LIST;
        }
        return Arrays.asList(fileArrListFiles);
    }

    public FileManagerStatistics getAndResetStatistics() {
        FileManagerStatistics fileManagerStatistics = this.mFileManagerStatistics;
        this.mFileManagerStatistics = new FileManagerStatistics();
        return fileManagerStatistics;
    }
}
