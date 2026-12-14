package com.facebook.errorreporting.lacrima.common.propertyfile.mappedfile;

import X.AnonymousClass000;
import X.AnonymousClass001;
import X.C0PR;
import com.facebook.errorreporting.lacrima.common.check.DirectReportInternal;
import com.facebook.errorreporting.lacrima.common.mappedfile.MappedFile;
import com.facebook.errorreporting.lacrima.common.mappedfile.MappedFileFactory;
import com.facebook.errorreporting.lacrima.common.propertyfile.PropertyFiles;
import com.facebook.errorreporting.lacrima.common.propertyfile.simple.SimplePropertyFiles;
import java.io.File;
import java.io.FileOutputStream;
import java.nio.MappedByteBuffer;
import java.util.Iterator;
import java.util.List;
import java.util.Map;
import java.util.Properties;

/* loaded from: classes.dex */
public class MappedPropertyFiles extends SimplePropertyFiles {
    public static final String ENC = "Ascii";
    public Map mFileMap = AnonymousClass001.A11();
    public MappedFileFactory mMappedFileFactory;

    @Override // com.facebook.errorreporting.lacrima.common.propertyfile.simple.SimplePropertyFiles, com.facebook.errorreporting.lacrima.common.propertyfile.PropertyFiles
    public void storeProperties(File file, Properties properties, String str, List list) {
        if (!PropertyFiles.CRITICAL_PERF.equals(str)) {
            super.storeProperties(file, properties, str, list);
            return;
        }
        try {
            MappedFile mappedFile = (MappedFile) this.mFileMap.get(file.getPath());
            if (mappedFile == null) {
                mappedFile = this.mMappedFileFactory.create(file, 4096);
                C0PR.A00(mappedFile);
                this.mFileMap.put(file.getPath(), mappedFile);
            }
            storeProperties(mappedFile, properties, list);
        } catch (Throwable unused) {
            FileOutputStream fileOutputStream = new FileOutputStream(file);
            if (str == null) {
                str = "";
            }
            try {
                properties.store(fileOutputStream, AnonymousClass000.A0k(str, AnonymousClass000.A0n("fallover ")));
                fileOutputStream.close();
            } catch (Throwable th) {
                try {
                    fileOutputStream.close();
                } catch (Throwable unused2) {
                }
                throw th;
            }
        }
    }

    public MappedPropertyFiles(MappedFileFactory mappedFileFactory) {
        this.mMappedFileFactory = mappedFileFactory;
    }

    public static void storeSingleProperty(MappedByteBuffer mappedByteBuffer, String str, String str2) {
        mappedByteBuffer.put(DirectReportInternal.LINE_BREAK.getBytes(AnonymousClass001.A0w(str, str2, mappedByteBuffer)));
    }

    public static void storeProperties(MappedFile mappedFile, Properties properties, List list) {
        MappedByteBuffer mappedByteBuffer = mappedFile.getMappedByteBuffer();
        mappedByteBuffer.clear();
        if (list != null) {
            Iterator it = list.iterator();
            while (it.hasNext()) {
                String A0y = AnonymousClass001.A0y(it);
                String property = properties.getProperty(A0y);
                if (property != null) {
                    storeSingleProperty(mappedByteBuffer, A0y, property);
                }
            }
        } else {
            Iterator it2 = properties.entrySet().iterator();
            while (it2.hasNext()) {
                Map.Entry A17 = AnonymousClass000.A17(it2);
                storeSingleProperty(mappedByteBuffer, A17.getKey().toString(), A17.getValue().toString());
            }
        }
        mappedByteBuffer.put("#".getBytes("Ascii"));
    }
}
