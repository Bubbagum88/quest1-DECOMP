package com.oculus.horizon.service_media.screenshot;

import android.content.Context;
import android.content.Intent;
import android.graphics.Bitmap;
import android.media.Image;
import android.media.ImageReader;
import android.media.MediaScannerConnection;
import android.net.Uri;
import android.os.Environment;
import android.os.Handler;
import android.view.Surface;
import com.facebook.ultralight.Dependencies;
import com.facebook.ultralight.Inject;
import com.oculus.deviceconfigclient.DeviceConfigClient;
import com.oculus.horizon.service_media.CaptureTelemetry;
import com.oculus.horizon.service_media.OVRMediaServiceManager;
import com.oculus.horizon.service_media.OVRMediaServiceNotification;
import com.oculus.horizon.service_media.contract.OVRMediaServiceContract;
import com.oculus.mediaupload.io.FileUtils;
import java.io.File;
import java.io.FileOutputStream;
import java.io.IOException;
import java.nio.ByteBuffer;
import java.nio.ByteOrder;
import java.text.SimpleDateFormat;
import java.util.Date;
import java.util.Locale;
import java.util.concurrent.atomic.AtomicBoolean;
import javax.annotation.Nullable;
import kotlin.AnonymousClass000;
import kotlin.AnonymousClass123;
import kotlin.C003303x;
import kotlin.C06230lQ;
import kotlin.C06360ld;
import kotlin.C08520qb;
import kotlin.C08530qc;
import kotlin.C0Qr;
import kotlin.C0Tp;
import kotlin.InterfaceC04230eN;
import kotlin.InterfaceC04240eO;
import org.json.JSONException;

@Dependencies({})
/* loaded from: classes2.dex */
public class ScreenshotManager {
    public static final String COMPANION_PACKAGE_NAME = "com.oculus.companion.server";
    public static final int COMPRESSION_QUALITY = 85;
    public static final String SCREENSHOT_FILE_PATH;
    public static final String TAG = "ScreenshotManager";
    public C0Tp _UL_mInjectionContext;
    public final InterfaceC04230eN<CaptureTelemetry> mCaptureTelemetry;
    public final InterfaceC04230eN<Context> mContext;
    public final InterfaceC04230eN<DeviceConfigClient> mDeviceConfigClient;

    @Nullable
    public ImageReader mImageReader;
    public final AtomicBoolean mIsTakingScreenshot = new AtomicBoolean(false);
    public final InterfaceC04230eN<OVRMediaServiceNotification> mOVRMediaServiceNotification;

    public interface ScreenshotListener {
    }

    public final void A00(final ScreenshotListener screenshotListener, final String str, final String str2, double d, int i, @Nullable int i2, @Nullable final boolean z) {
        if (this.mIsTakingScreenshot.get()) {
            return;
        }
        this.mIsTakingScreenshot.set(true);
        Handler handlerA0K = C08520qb.A0K();
        String str3 = new SimpleDateFormat("yyyyMMdd-HHmmss", Locale.US).format(new Date());
        File fileA0D = AnonymousClass000.A0D(SCREENSHOT_FILE_PATH);
        fileA0D.mkdirs();
        final File fileA0C = AnonymousClass000.A0C(fileA0D, C003303x.A0B(str, "-", str3, FileUtils.JPG_FILE_EXTENSION));
        fileA0C.getAbsolutePath();
        ImageReader imageReaderNewInstance = ImageReader.newInstance(i, i2, 1, 1);
        this.mImageReader = imageReaderNewInstance;
        if (imageReaderNewInstance == null) {
            C0Qr.A0D(TAG, "image reader is null when setting ImageListener");
        } else {
            imageReaderNewInstance.setOnImageAvailableListener(new ImageReader.OnImageAvailableListener() { // from class: com.oculus.horizon.service_media.screenshot.ScreenshotManager.1
                @Override // android.media.ImageReader.OnImageAvailableListener
                public final void onImageAvailable(ImageReader imageReader) throws JSONException {
                    Image imageAcquireLatestImage = imageReader.acquireLatestImage();
                    if (imageAcquireLatestImage != null) {
                        Image.Plane[] planes = imageAcquireLatestImage.getPlanes();
                        try {
                            int width = imageAcquireLatestImage.getWidth();
                            int height = imageAcquireLatestImage.getHeight();
                            FileOutputStream fileOutputStream = new FileOutputStream(fileA0C);
                            if (planes[0].getBuffer() == null) {
                                C0Qr.A0D(ScreenshotManager.TAG, "No image data in buffer.");
                            } else {
                                ByteBuffer buffer = planes[0].getBuffer();
                                int[] iArr = new int[buffer.order(ByteOrder.BIG_ENDIAN).asIntBuffer().remaining()];
                                int pixelStride = planes[0].getPixelStride();
                                int rowStride = planes[0].getRowStride() - (pixelStride * width);
                                int i3 = 0;
                                for (int i4 = 0; i4 < height * width; i4++) {
                                    iArr[i4] = ((buffer.get(i3) & 255) << 16) | ((buffer.get(i3 + 1) & 255) << 8) | (buffer.get(i3 + 2) & 255) | ((buffer.get(i3 + 3) & 255) << 24);
                                    i3 += pixelStride;
                                    if (i4 % width == 0 && i4 != 0) {
                                        i3 += rowStride;
                                    }
                                }
                                Bitmap bitmapCreateBitmap = Bitmap.createBitmap(iArr, width, height, Bitmap.Config.ARGB_8888);
                                bitmapCreateBitmap.setHasAlpha(false);
                                bitmapCreateBitmap.compress(Bitmap.CompressFormat.JPEG, 85, fileOutputStream);
                            }
                            ScreenshotListener screenshotListener2 = screenshotListener;
                            if (screenshotListener2 != null) {
                                OVRMediaServiceManager.this.A0l(fileA0C, z);
                            }
                            final ScreenshotManager screenshotManager = this;
                            final File file = fileA0C;
                            screenshotManager.mContext.get();
                            MediaScannerConnection.scanFile(C08520qb.A0A(screenshotManager.mContext), new String[]{file.getPath()}, null, new MediaScannerConnection.OnScanCompletedListener() { // from class: com.oculus.horizon.service_media.screenshot.ScreenshotManager.2
                                @Override // android.media.MediaScannerConnection.OnScanCompletedListener
                                public final void onScanCompleted(String str4, Uri uri) {
                                    String lastPathSegment;
                                    String path = null;
                                    if (C08530qc.A0P(ScreenshotManager.this.mDeviceConfigClient).A0G("oculus_capture_notif_with_thumbnail:enabled")) {
                                        lastPathSegment = uri.getLastPathSegment();
                                        path = file.getPath();
                                    } else {
                                        lastPathSegment = null;
                                    }
                                    ScreenshotManager.this.mOVRMediaServiceNotification.get().A09(path, lastPathSegment);
                                }
                            });
                            this.mCaptureTelemetry.get().A09(str, str2);
                        } catch (IOException e) {
                            C0Qr.A0I(ScreenshotManager.TAG, "Screenshot failure", e);
                            this.mOVRMediaServiceNotification.get().A04();
                            this.mCaptureTelemetry.get().A07(e, str, str2);
                        }
                        imageAcquireLatestImage.close();
                    }
                    ImageReader imageReader2 = this.mImageReader;
                    if (imageReader2 != null) {
                        imageReader2.close();
                        this.mImageReader = null;
                    } else {
                        C0Qr.A0D(ScreenshotManager.TAG, "image reader is null when releasing in onImageAvailable");
                    }
                    this.mIsTakingScreenshot.set(false);
                }
            }, handlerA0K);
        }
        Surface surface = this.mImageReader.getSurface();
        Intent intentA07 = C08530qc.A07(OVRMediaServiceContract.SCREENSHOT_ACTION);
        intentA07.putExtra(OVRMediaServiceContract.INTENT_KEY_SCREENSHOT_DELAY, d);
        intentA07.putExtra("intent_pkg", C08520qb.A0A(this.mContext).getPackageName());
        intentA07.putExtra("surface", surface);
        try {
            C06360ld.A03(C08520qb.A0A(this.mContext), intentA07, C003303x.A02(AnonymousClass000.A0P(this), ":onReceive()"));
        } catch (C06230lQ e) {
            C0Qr.A0I(TAG, "Cannot attach callerInfo", e);
            e.printStackTrace();
        }
        intentA07.setPackage(str);
        C08520qb.A0A(this.mContext).sendBroadcast(intentA07);
        intentA07.setPackage("com.oculus.companion.server");
        C08520qb.A0A(this.mContext).sendBroadcast(intentA07);
        this.mCaptureTelemetry.get().A08(str, str2);
    }

    static {
        String path = Environment.getExternalStorageDirectory().getPath();
        String str = File.separator;
        SCREENSHOT_FILE_PATH = C003303x.A0D(path, str, "Oculus", str, "Screenshots");
    }

    @Inject
    public ScreenshotManager(InterfaceC04240eO interfaceC04240eO) {
        this.mContext = C08520qb.A0O(this._UL_mInjectionContext, AnonymousClass123.A3Z);
        this.mOVRMediaServiceNotification = C08520qb.A0O(this._UL_mInjectionContext, AnonymousClass123.A56);
        this.mDeviceConfigClient = C08520qb.A0O(this._UL_mInjectionContext, AnonymousClass123.A3n);
        this.mCaptureTelemetry = C08520qb.A0O(this._UL_mInjectionContext, AnonymousClass123.A2O);
        this._UL_mInjectionContext = new C0Tp(interfaceC04240eO, 0);
    }
}
