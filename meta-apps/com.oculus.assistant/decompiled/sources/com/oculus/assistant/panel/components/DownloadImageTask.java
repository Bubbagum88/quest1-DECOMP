package com.oculus.assistant.panel.components;

import X.AnonymousClass002;
import X.C02910Rs;
import X.C02940Rv;
import X.C0LX;
import X.C10H;
import android.graphics.Bitmap;
import android.graphics.BitmapFactory;
import android.widget.ImageView;
import java.io.FileNotFoundException;
import java.lang.ref.WeakReference;
import java.net.URL;
import java.util.Arrays;

/* loaded from: classes2.dex */
public final class DownloadImageTask extends C10H {
    public static final Companion Companion = new Companion();
    public static final String TAG = "DownloadImageTask";
    public final WeakReference imageViewReference;

    public DownloadImageTask(ImageView imageView) {
        C02940Rv.A07(imageView, 1);
        this.imageViewReference = new WeakReference(imageView);
    }

    @Override // X.C10H
    public Bitmap doInBackgroundWorker(String... strArr) {
        C02940Rv.A07(strArr, 0);
        return doInBackground((String[]) Arrays.copyOf(strArr, strArr.length));
    }

    public final class Companion {
        public Companion() {
        }

        public /* synthetic */ Companion(C02910Rs c02910Rs) {
        }
    }

    private final Bitmap doInBackground(String... strArr) {
        String str;
        String str2 = strArr[0];
        try {
            return BitmapFactory.decodeStream(new URL(str2).openStream());
        } catch (FileNotFoundException e) {
            e = e;
            str = AnonymousClass002.A02("Could not find requested image: ", str2);
            C0LX.A0M(TAG, str, e);
            return null;
        } catch (Exception e2) {
            e = e2;
            str = "Exception Message ";
            C0LX.A0M(TAG, str, e);
            return null;
        }
    }

    @Override // X.C10H
    public void onPostExecute(Bitmap bitmap) {
        ImageView imageView = (ImageView) this.imageViewReference.get();
        if (imageView != null) {
            imageView.setImageBitmap(bitmap);
        }
    }
}
