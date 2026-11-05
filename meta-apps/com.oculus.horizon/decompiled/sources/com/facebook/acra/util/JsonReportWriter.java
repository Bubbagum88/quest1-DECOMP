package com.facebook.acra.util;

import android.util.JsonWriter;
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
import kotlin.AnonymousClass001;
import kotlin.C0Qr;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class JsonReportWriter {
    public static String LOG_TAG = "JsonReportWriter";

    public static void writeJsonReport(Map<String, String> map, Map<String, InputStreamField> map2, OutputStream outputStream) throws IOException {
        JsonWriter jsonWriter = new JsonWriter(new OutputStreamWriter(outputStream, "UTF-8"));
        jsonWriter.setIndent("  ");
        jsonWriter.beginObject();
        Iterator itA0n = AnonymousClass000.A0n(map);
        while (itA0n.hasNext()) {
            Map.Entry entryA0p = AnonymousClass000.A0p(itA0n);
            if (entryA0p.getValue() == null) {
                C0Qr.A0Q(LOG_TAG, "Ignoring NULL Field %s", entryA0p.getKey());
            } else {
                jsonWriter.name(AnonymousClass000.A0a(entryA0p)).value(AnonymousClass001.A02(entryA0p));
            }
        }
        Iterator itA0n2 = AnonymousClass000.A0n(map2);
        while (itA0n2.hasNext()) {
            Map.Entry entryA0p2 = AnonymousClass000.A0p(itA0n2);
            entryA0p2.getKey();
            entryA0p2.getValue();
            InputStreamField inputStreamField = (InputStreamField) entryA0p2.getValue();
            InputStream inputStream = inputStreamField.mInputStream;
            if (inputStream instanceof FileInputStream) {
                ((FileInputStream) inputStream).getChannel().position(0L);
            }
            try {
                jsonWriter.name(AnonymousClass000.A0a(entryA0p2)).value(AttachmentUtil.loadAttachment(inputStream, (int) inputStreamField.mLength));
            } catch (Throwable th) {
                jsonWriter.name(AnonymousClass000.A0a(entryA0p2)).value("");
                String str = LOG_TAG;
                Object[] objArr = new Object[1];
                AnonymousClass000.A1H(objArr, 0, inputStreamField.mLength);
                C0Qr.A0O(str, "Attachment skipped len %d ", th, objArr);
            }
        }
        jsonWriter.endObject();
        jsonWriter.close();
    }

    public static boolean writeGzipJsonReport(Map<String, String> map, Map<String, InputStreamField> map2, File file) throws IOException {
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
            C0Qr.A0N(LOG_TAG, "Could not write report %s", e, file.getPath());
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
