package com.facebook.errorreporting.lacrima.sender.post;

import android.content.Context;
import com.facebook.errorreporting.lacrima.common.properties.IReportPropertyIterator;
import java.io.File;
import java.util.Map;

/* loaded from: classes.dex */
public interface HttpPostSender {
    boolean canSend(Context context, BatchInfo batchInfo);

    boolean send(String str, File file, IReportPropertyIterator iReportPropertyIterator, Map map, int i, BatchInfo batchInfo);
}
