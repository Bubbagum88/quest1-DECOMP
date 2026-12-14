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
import kotlin.AnonymousClass001;
import kotlin.C0P1;
import kotlin.C1Gc;
import kotlin.C1Ge;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class JsonReportWriter {
    public static String LOG_TAG = "JsonReportWriter";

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

    public static void writeJsonReport(Map<String, String> map, Map<String, InputStreamField> map2, OutputStream outputStream) throws IOException {
        JsonWriter jsonWriter = new JsonWriter(new OutputStreamWriter(outputStream, "UTF-8"));
        jsonWriter.setIndent("  ");
        jsonWriter.beginObject();
        Iterator A0t = AnonymousClass001.A0t(map);
        while (A0t.hasNext()) {
            Map.Entry A0w = AnonymousClass001.A0w(A0t);
            if (A0w.getValue() == null) {
                C0P1.A0A(LOG_TAG, "Ignoring NULL Field %s", A0w.getKey());
            } else {
                jsonWriter.name(AnonymousClass001.A0f(A0w)).value(C1Ge.A0o(A0w));
            }
        }
        Iterator A0t2 = AnonymousClass001.A0t(map2);
        while (A0t2.hasNext()) {
            Map.Entry A0w2 = AnonymousClass001.A0w(A0t2);
            A0w2.getKey();
            A0w2.getValue();
            InputStreamField inputStreamField = (InputStreamField) A0w2.getValue();
            InputStream inputStream = inputStreamField.mInputStream;
            if (inputStream instanceof FileInputStream) {
                ((FileInputStream) inputStream).getChannel().position(0L);
            }
            try {
                jsonWriter.name(AnonymousClass001.A0f(A0w2)).value(AttachmentUtil.loadAttachment(inputStream, (int) inputStreamField.mLength));
            } catch (Throwable th) {
                jsonWriter.name(AnonymousClass001.A0f(A0w2)).value("");
                C0P1.A0E(LOG_TAG, th, "Attachment skipped len %d ", C1Gc.A1b(inputStreamField.mLength));
            }
        }
        jsonWriter.endObject();
        jsonWriter.close();
    }

    public static boolean writeGzipJsonReport(Map<String, String> map, Map<String, InputStreamField> map2, File file) {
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
            C0P1.A0D(LOG_TAG, e, "Could not write report %s", file.getPath());
            return false;
        }
    }
}
