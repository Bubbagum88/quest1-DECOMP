package com.oculus.tablet.panelshot;

import android.content.BroadcastReceiver;
import android.content.Context;
import android.content.Intent;
import android.content.IntentFilter;
import android.graphics.Bitmap;
import android.os.Handler;
import android.util.DisplayMetrics;
import android.util.Log;
import android.view.PixelCopy;
import android.view.Surface;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.vrshell.panels.DensityUtils;
import java.io.File;
import java.io.FileOutputStream;
import java.io.IOException;
import java.text.SimpleDateFormat;
import java.util.Date;
import java.util.Locale;
import kotlin.AnonymousClass002;
import kotlin.C03K;
import kotlin.C1Gc;
import kotlin.C1Ge;

/* loaded from: classes2.dex */
public final class PanelShotBroadcastReceiver extends BroadcastReceiver {
    public static final String TAG = LoggingUtil.tag(PanelShotBroadcastReceiver.class);
    public Context mContext;
    public int mPanelShotHeight;
    public int mPanelShotWidth;
    public Surface mSurface;

    public static /* synthetic */ void lambda$onReceive$0(Context context, Bitmap bitmap, int i) {
        if (i != 0) {
            Log.e(TAG, "...panel shot PixelCopy failed!");
            return;
        }
        File A01 = AnonymousClass002.A01(C1Ge.A0X(C03K.A05(context.getFilesDir().toString(), "/PanelShots")), C03K.A0C("messengervrtablet-", new SimpleDateFormat("yyyyMMdd-kkmmssSSSS", Locale.getDefault()).format(new Date()), ".png"));
        if (A01.exists()) {
            A01.delete();
        }
        try {
            FileOutputStream fileOutputStream = new FileOutputStream(A01);
            try {
                try {
                    bitmap.compress(Bitmap.CompressFormat.PNG, 100, fileOutputStream);
                    fileOutputStream.flush();
                    A01.toString();
                } catch (IOException e) {
                    Log.e(TAG, "...saving panel shot failed! ", e);
                }
            } finally {
                fileOutputStream.close();
            }
        } catch (IOException e2) {
            Log.e(TAG, "...saving panel shot failed! ", e2);
        }
    }

    public void destroy() {
        this.mContext.unregisterReceiver(this);
    }

    @Override // android.content.BroadcastReceiver
    public void onReceive(final Context context, Intent intent) {
        Handler handler = new Handler();
        final Bitmap createBitmap = Bitmap.createBitmap(this.mPanelShotWidth, this.mPanelShotHeight, Bitmap.Config.ARGB_8888);
        PixelCopy.request(this.mSurface, createBitmap, new PixelCopy.OnPixelCopyFinishedListener() { // from class: com.oculus.tablet.panelshot.PanelShotBroadcastReceiver$$ExternalSyntheticLambda0
            @Override // android.view.PixelCopy.OnPixelCopyFinishedListener
            public final void onPixelCopyFinished(int i) {
                PanelShotBroadcastReceiver.lambda$onReceive$0(context, createBitmap, i);
            }
        }, handler);
    }

    public PanelShotBroadcastReceiver(Context context, Surface surface, int i, int i2) {
        this.mContext = context;
        this.mSurface = surface;
        DisplayMetrics A0M = C1Gc.A0M(context);
        this.mPanelShotWidth = DensityUtils.dipToPixelsInt(i, A0M);
        this.mPanelShotHeight = DensityUtils.dipToPixelsInt(i2, A0M);
        IntentFilter intentFilter = new IntentFilter();
        intentFilter.addAction("com.oculus.tablet.panelshot.intent.action.PANEL_SHOT");
        this.mContext.registerReceiver(this, intentFilter);
    }
}
