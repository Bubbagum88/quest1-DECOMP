package com.facebook;

import android.os.AsyncTask;
import android.os.Handler;
import android.os.HandlerThread;
import java.net.HttpURLConnection;
import java.util.Collection;
import java.util.List;
import kotlin.AnonymousClass000;
import kotlin.C08520qb;

/* loaded from: classes2.dex */
public class GraphRequestAsyncTask extends AsyncTask<Void, Void, List<GraphResponse>> {
    public static final String TAG = "com.facebook.GraphRequestAsyncTask";
    public final HttpURLConnection connection;
    public Exception exception;
    public final GraphRequestBatch requests;

    public GraphRequestAsyncTask(HttpURLConnection httpURLConnection, Collection<GraphRequest> collection) {
        this(httpURLConnection, new GraphRequestBatch(collection));
    }

    @Override // android.os.AsyncTask
    public List<GraphResponse> doInBackground(Void... voidArr) {
        try {
            HttpURLConnection httpURLConnection = this.connection;
            return httpURLConnection == null ? GraphRequest.executeBatchAndWait(this.requests) : GraphRequest.executeConnectionAndWait(httpURLConnection, this.requests);
        } catch (Exception e) {
            this.exception = e;
            return null;
        }
    }

    public String toString() {
        StringBuilder sbA0f = AnonymousClass000.A0f("{RequestAsyncTask: ");
        sbA0f.append(" connection: ");
        sbA0f.append(this.connection);
        sbA0f.append(", requests: ");
        sbA0f.append(this.requests);
        return AnonymousClass000.A0U("}", sbA0f);
    }

    public final Exception getException() {
        return this.exception;
    }

    public final GraphRequestBatch getRequests() {
        return this.requests;
    }

    @Override // android.os.AsyncTask
    public void onPostExecute(List<GraphResponse> list) {
        super.onPostExecute((GraphRequestAsyncTask) list);
        Exception exc = this.exception;
        if (exc != null) {
            exc.getMessage();
        }
    }

    @Override // android.os.AsyncTask
    public void onPreExecute() {
        super.onPreExecute();
        if (this.requests.callbackHandler == null) {
            this.requests.callbackHandler = Thread.currentThread() instanceof HandlerThread ? new Handler() : C08520qb.A0K();
        }
    }

    public GraphRequestAsyncTask(Collection<GraphRequest> collection) {
        this((HttpURLConnection) null, new GraphRequestBatch(collection));
    }

    public GraphRequestAsyncTask(HttpURLConnection httpURLConnection, GraphRequest... graphRequestArr) {
        this(httpURLConnection, new GraphRequestBatch(graphRequestArr));
    }

    public GraphRequestAsyncTask(HttpURLConnection httpURLConnection, GraphRequestBatch graphRequestBatch) {
        this.requests = graphRequestBatch;
        this.connection = httpURLConnection;
    }

    public GraphRequestAsyncTask(GraphRequestBatch graphRequestBatch) {
        this((HttpURLConnection) null, graphRequestBatch);
    }

    public GraphRequestAsyncTask(GraphRequest... graphRequestArr) {
        this((HttpURLConnection) null, new GraphRequestBatch(graphRequestArr));
    }
}
