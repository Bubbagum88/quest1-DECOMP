package X;

import android.app.appsearch.BatchResultCallback;
import android.app.appsearch.GetByDocumentIdRequest;
import android.app.appsearch.GlobalSearchSession;
import java.util.concurrent.Executor;

/* renamed from: X.1Q5, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class C1Q5 {
    /* JADX WARN: Incorrect types in method signature: (Landroid/app/appsearch/GlobalSearchSession;Ljava/lang/String;Ljava/lang/String;Landroid/app/appsearch/GetByDocumentIdRequest;Ljava/util/concurrent/Executor;Landroid/app/appsearch/BatchResultCallback<Ljava/lang/String;Landroid/app/appsearch/GenericDocument;>;)V */
    public static void A00(BatchResultCallback batchResultCallback, GetByDocumentIdRequest getByDocumentIdRequest, GlobalSearchSession globalSearchSession, String str, String str2, Executor executor) {
        globalSearchSession.getByDocumentId(str, str2, getByDocumentIdRequest, executor, batchResultCallback);
    }
}
