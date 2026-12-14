package com.android.systemui.statusbar.vrstatusbar;

import android.content.Context;
import android.os.AsyncTask;
import android.os.RemoteException;
import android.util.Log;
import com.oculus.userserver.api.OculusUserManager;
import com.oculus.userserver.api.user.OculusUser;
import java.util.Collections;
import java.util.List;

/* loaded from: classes.dex */
public class OculusUserFetcher {
    private static final String TAG = "OculusUserFetcher";
    private final Context mContext;
    private final FetchCallback mFetchCallback;
    private boolean mIsTaskRunning = false;

    public interface FetchCallback {
        void onFetchCompleted(List<OculusUser> list);
    }

    OculusUserFetcher(Context context, FetchCallback fetchCallback) {
        this.mContext = context;
        this.mFetchCallback = fetchCallback;
    }

    public void refresh() {
        if (this.mIsTaskRunning) {
            return;
        }
        this.mIsTaskRunning = true;
        new FetchUsersTask(this.mContext, this.mFetchCallback).execute(new Void[0]);
    }

    private final class FetchUsersTask extends AsyncTask<Void, Void, List<OculusUser>> {
        private final Context mContext;
        private final FetchCallback mFetchCallback;

        FetchUsersTask(Context context, FetchCallback fetchCallback) {
            this.mContext = context;
            this.mFetchCallback = fetchCallback;
        }

        /* JADX INFO: Access modifiers changed from: protected */
        @Override // android.os.AsyncTask
        public List<OculusUser> doInBackground(Void... voidArr) {
            Log.d(OculusUserFetcher.TAG, "doInBackground()");
            try {
                OculusUserManager oculusUserManager = new OculusUserManager(this.mContext);
                try {
                    List<OculusUser> users = oculusUserManager.getUsers();
                    oculusUserManager.close();
                    return users;
                } catch (Throwable th) {
                    try {
                        throw th;
                    } catch (Throwable th2) {
                        try {
                            oculusUserManager.close();
                        } catch (Throwable th3) {
                            th.addSuppressed(th3);
                        }
                        throw th2;
                    }
                }
            } catch (RemoteException e) {
                Log.e(OculusUserFetcher.TAG, "oum.getUsers() failed. Returning empty list", e);
                return Collections.emptyList();
            } catch (Exception e2) {
                Log.e(OculusUserFetcher.TAG, "oum.getUsers() failed. Returning empty list", e2);
                return Collections.emptyList();
            }
        }

        /* JADX INFO: Access modifiers changed from: protected */
        @Override // android.os.AsyncTask
        public void onPostExecute(List<OculusUser> list) {
            Log.d(OculusUserFetcher.TAG, "onPostExecute()");
            OculusUserFetcher.this.mIsTaskRunning = false;
            this.mFetchCallback.onFetchCompleted(list);
        }
    }
}
