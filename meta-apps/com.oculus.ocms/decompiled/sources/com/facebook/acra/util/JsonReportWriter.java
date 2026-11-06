package com.facebook.acra.util;

import android.util.JsonWriter;
import com.facebook.acra.LogCatCollector;
import com.facebook.infer.annotation.Nullsafe;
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
import kotlin.AnonymousClass000;
import kotlin.C04780kz;
import kotlin.C04790l0;
import kotlin.C0LP;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class JsonReportWriter {
    public static String LOG_TAG = "JsonReportWriter";

    public static void writeJsonReport(Map<String, String> map, Map<String, InputStreamField> map2, OutputStream outputStream) throws IOException {
        JsonWriter jsonWriter = new JsonWriter(new OutputStreamWriter(outputStream, LogCatCollector.UTF_8_ENCODING));
        jsonWriter.setIndent("  ");
        jsonWriter.beginObject();
        Iterator itA0g = AnonymousClass000.A0g(map);
        while (itA0g.hasNext()) {
            Map.Entry entryA0h = AnonymousClass000.A0h(itA0g);
            if (entryA0h.getValue() == null) {
                C0LP.A0T(LOG_TAG, "Ignoring NULL Field %s", entryA0h.getKey());
            } else {
                jsonWriter.name(C04780kz.A0v(entryA0h)).value(C04790l0.A0r(entryA0h));
            }
        }
        Iterator itA0g2 = AnonymousClass000.A0g(map2);
        while (itA0g2.hasNext()) {
            Map.Entry entryA0h2 = AnonymousClass000.A0h(itA0g2);
            C0LP.A0B(entryA0h2.getKey(), entryA0h2.getValue(), LOG_TAG, "Field %s -> %s");
            InputStreamField inputStreamField = (InputStreamField) entryA0h2.getValue();
            InputStream inputStream = inputStreamField.mInputStream;
            if (inputStream instanceof FileInputStream) {
                ((FileInputStream) inputStream).getChannel().position(0L);
            }
            try {
                String strLoadAttachment = AttachmentUtil.loadAttachment(inputStream, (int) inputStreamField.mLength);
                jsonWriter.name(C04780kz.A0v(entryA0h2)).value(strLoadAttachment);
                C0LP.A0B(Long.valueOf(inputStreamField.mLength), Integer.valueOf(strLoadAttachment.length()), LOG_TAG, "Attachment ori len %d -> encoded len %d");
            } catch (Throwable th) {
                jsonWriter.name(C04780kz.A0v(entryA0h2)).value("");
                String str = LOG_TAG;
                Object[] objArr = new Object[1];
                AnonymousClass000.A17(objArr, 0, inputStreamField.mLength);
                C0LP.A0R(str, "Attachment skipped len %d ", th, objArr);
            }
        }
        jsonWriter.endObject();
        jsonWriter.close();
    }

    public static boolean writeGzipJsonReport(Map<String, String> map, Map<String, InputStreamField> map2, File file) throws IOException {
        long jCurrentTimeMillis = System.currentTimeMillis();
        try {
            FileOutputStream fileOutputStream = new FileOutputStream(file);
            try {
                writeGzipJsonReport(map, map2, fileOutputStream);
                fileOutputStream.close();
                C0LP.A0B(Long.valueOf(System.currentTimeMillis() - jCurrentTimeMillis), Long.valueOf(file.length()), LOG_TAG, "Gzip %s ms %s bytes");
                return true;
            } catch (Throwable th) {
                try {
                    fileOutputStream.close();
                } catch (Throwable unused) {
                }
                throw th;
            }
        } catch (IOException e) {
            C0LP.A0Q(LOG_TAG, "Could not write report %s", e, file.getPath());
            return false;
        }
    }

    public static void writeGzipJsonReport(Map<String, String> map, Map<String, InputStreamField> map2, OutputStream outputStream) throws IOException {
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
