package com.facebook.acra.util;

import X.AnonymousClass000;
import X.AnonymousClass003;
import X.C0Ki;
import android.util.JsonWriter;
import java.io.File;
import java.io.FileInputStream;
import java.io.FileOutputStream;
import java.io.IOException;
import java.io.InputStream;
import java.io.OutputStream;
import java.io.OutputStreamWriter;
import java.util.Iterator;
import java.util.Map;
import java.util.zip.GZIPOutputStream;

/* loaded from: classes.dex */
public class JsonReportWriter {
    public static String LOG_TAG = "JsonReportWriter";

    public static void writeJsonReport(Map map, Map map2, OutputStream outputStream) {
        JsonWriter jsonWriter = new JsonWriter(new OutputStreamWriter(outputStream, "UTF-8"));
        jsonWriter.setIndent("  ");
        jsonWriter.beginObject();
        Iterator A12 = AnonymousClass000.A12(map);
        while (A12.hasNext()) {
            Map.Entry A17 = AnonymousClass000.A17(A12);
            if (A17.getValue() == null) {
                C0Ki.A0B(LOG_TAG, "Ignoring NULL Field %s", A17.getKey());
            } else {
                jsonWriter.name(AnonymousClass003.A0T(A17)).value((String) A17.getValue());
            }
        }
        Iterator A122 = AnonymousClass000.A12(map2);
        while (A122.hasNext()) {
            Map.Entry A172 = AnonymousClass000.A17(A122);
            A172.getKey();
            A172.getValue();
            InputStreamField inputStreamField = (InputStreamField) A172.getValue();
            InputStream inputStream = inputStreamField.mInputStream;
            if (inputStream instanceof FileInputStream) {
                ((FileInputStream) inputStream).getChannel().position(0L);
            }
            try {
                jsonWriter.name(AnonymousClass003.A0T(A172)).value(AttachmentUtil.loadAttachment(inputStream, (int) inputStreamField.mLength));
            } catch (Throwable th) {
                jsonWriter.name(AnonymousClass003.A0T(A172)).value("");
                C0Ki.A0A(LOG_TAG, "Attachment skipped len %d ", th, AnonymousClass003.A13(inputStreamField.mLength));
            }
        }
        jsonWriter.endObject();
        jsonWriter.close();
    }

    public static boolean writeGzipJsonReport(Map map, Map map2, File file) {
        System.currentTimeMillis();
        try {
            FileOutputStream fileOutputStream = new FileOutputStream(file);
            try {
                writeGzipJsonReport(map, map2, fileOutputStream);
                fileOutputStream.close();
                System.currentTimeMillis();
                file.length();
                return true;
            } catch (Throwable th) {
                try {
                    fileOutputStream.close();
                } catch (Throwable unused) {
                }
                throw th;
            }
        } catch (IOException e) {
            C0Ki.A09(LOG_TAG, "Could not write report %s", e, file.getPath());
            return false;
        }
    }

    public static void writeGzipJsonReport(Map map, Map map2, OutputStream outputStream) {
        GZIPOutputStream gZIPOutputStream = new GZIPOutputStream(outputStream);
        try {
            writeJsonReport(map, map2, gZIPOutputStream);
            gZIPOutputStream.close();
        } catch (Throwable th) {
            try {
                gZIPOutputStream.close();
            } catch (Throwable unused) {
            }
            throw th;
        }
    }
}
