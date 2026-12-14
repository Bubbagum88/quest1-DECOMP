package com.facebook.errorreporting.lacrima.sender.resumable;

import X.AnonymousClass000;
import X.AnonymousClass001;
import X.AnonymousClass003;
import X.C0Ki;
import android.content.Context;
import com.facebook.acra.util.InputStreamField;
import com.facebook.acra.util.JsonReportWriter;
import com.facebook.errorreporting.lacrima.common.properties.IReportPropertyIterator;
import com.facebook.errorreporting.lacrima.sender.post.BatchInfo;
import com.facebook.errorreporting.lacrima.sender.post.HttpPostSender;
import com.facebook.errorreporting.lacrima.sender.sanitizer.ReportSanitizer;
import com.facebook.errorreporting.lacrima.session.SessionManager;
import java.io.File;
import java.util.HashMap;
import java.util.Iterator;
import java.util.Map;

/* loaded from: classes.dex */
public class ResumableSender implements HttpPostSender {
    public static final String TAG = "lacrima";
    public Context mContext;
    public final ReportSanitizer mReportSanitizer;

    @Override // com.facebook.errorreporting.lacrima.sender.post.HttpPostSender
    public boolean canSend(Context context, BatchInfo batchInfo) {
        return true;
    }

    private boolean send(IReportPropertyIterator iReportPropertyIterator, Map map, File file, String str) {
        ReportSanitizer reportSanitizer = this.mReportSanitizer;
        if (reportSanitizer != null) {
            iReportPropertyIterator = reportSanitizer.getSanitizedIterator(iReportPropertyIterator);
            map = reportSanitizer.sanitizeInputStream(map);
        }
        File A0g = AnonymousClass001.A0g(this.mContext.getDir("errorreporting", 0), SessionManager.REPORTS_UPLOAD_DIR);
        A0g.mkdirs();
        if (file != null) {
            return JsonReportWriter.writeGzipJsonReport(iReportPropertyIterator.getBackingProperties(), map, AnonymousClass001.A0g(A0g, AnonymousClass000.A0k(".gz", AnonymousClass000.A0n(file.getName()))));
        }
        C0Ki.A0B("lacrima", "Could not write report %s", str);
        return false;
    }

    public ResumableSender(Context context, ReportSanitizer reportSanitizer) {
        this.mContext = context;
        this.mReportSanitizer = reportSanitizer;
    }

    private boolean doSend(String str, IReportPropertyIterator iReportPropertyIterator, File file, Map map) {
        HashMap A11 = AnonymousClass001.A11();
        Iterator A12 = AnonymousClass000.A12(map);
        while (A12.hasNext()) {
            Map.Entry A17 = AnonymousClass000.A17(A12);
            File file2 = (File) A17.getValue();
            if (file2.exists()) {
                A11.put(A17.getKey(), new InputStreamField(AnonymousClass003.A0K(file2), true, true, file2.length()));
            } else {
                C0Ki.A0C("lacrima", "Attachment missing: %s %s", A17.getKey(), file2.getPath());
            }
        }
        return send(iReportPropertyIterator, A11, file, str);
    }

    @Override // com.facebook.errorreporting.lacrima.sender.post.HttpPostSender
    public boolean send(String str, File file, IReportPropertyIterator iReportPropertyIterator, Map map, int i, BatchInfo batchInfo) {
        return doSend(str, iReportPropertyIterator, file, map);
    }
}
