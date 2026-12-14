package androidx.print;

import X.AnonymousClass000;
import X.AnonymousClass002;
import android.content.Context;
import android.graphics.Bitmap;
import android.graphics.BitmapFactory;
import android.graphics.Canvas;
import android.graphics.ColorMatrix;
import android.graphics.ColorMatrixColorFilter;
import android.graphics.Matrix;
import android.graphics.Paint;
import android.graphics.RectF;
import android.net.Uri;
import android.os.AsyncTask;
import android.os.Bundle;
import android.os.CancellationSignal;
import android.os.ParcelFileDescriptor;
import android.print.PageRange;
import android.print.PrintAttributes;
import android.print.PrintDocumentAdapter;
import android.print.PrintManager;
import android.util.Log;
import java.io.FileNotFoundException;
import java.io.IOException;
import java.io.InputStream;

/* loaded from: classes.dex */
public final class PrintHelper {
    public static final int COLOR_MODE_COLOR = 2;
    public static final int COLOR_MODE_MONOCHROME = 1;
    public static final boolean IS_MIN_MARGINS_HANDLING_CORRECT = true;
    public static final String LOG_TAG = "PrintHelper";
    public static final int MAX_PRINT_SIZE = 3500;
    public static final int ORIENTATION_LANDSCAPE = 1;
    public static final int ORIENTATION_PORTRAIT = 2;
    public static final boolean PRINT_ACTIVITY_RESPECTS_ORIENTATION = true;
    public static final int SCALE_MODE_FILL = 2;
    public static final int SCALE_MODE_FIT = 1;
    public final Context mContext;
    public BitmapFactory.Options mDecodeOptions = null;
    public final Object mLock = AnonymousClass002.A0j();
    public int mScaleMode = 2;
    public int mColorMode = 2;
    public int mOrientation = 1;

    public interface OnPrintFinishCallback {
        void onFinish();
    }

    public class PrintBitmapAdapter extends PrintDocumentAdapter {
        public PrintAttributes mAttributes;
        public final Bitmap mBitmap;
        public final OnPrintFinishCallback mCallback;
        public final int mFittingMode;
        public final String mJobName;

        public PrintBitmapAdapter(String str, int i, Bitmap bitmap, OnPrintFinishCallback onPrintFinishCallback) {
            this.mJobName = str;
            this.mFittingMode = i;
            this.mBitmap = bitmap;
            this.mCallback = onPrintFinishCallback;
        }

        @Override // android.print.PrintDocumentAdapter
        public void onFinish() {
            OnPrintFinishCallback onPrintFinishCallback = this.mCallback;
            if (onPrintFinishCallback != null) {
                onPrintFinishCallback.onFinish();
            }
        }

        @Override // android.print.PrintDocumentAdapter
        public void onLayout(PrintAttributes printAttributes, PrintAttributes printAttributes2, CancellationSignal cancellationSignal, PrintDocumentAdapter.LayoutResultCallback layoutResultCallback, Bundle bundle) {
            this.mAttributes = printAttributes2;
            layoutResultCallback.onLayoutFinished(AnonymousClass002.A0W(this.mJobName), !printAttributes2.equals(printAttributes));
        }

        @Override // android.print.PrintDocumentAdapter
        public void onWrite(PageRange[] pageRangeArr, ParcelFileDescriptor parcelFileDescriptor, CancellationSignal cancellationSignal, PrintDocumentAdapter.WriteResultCallback writeResultCallback) {
            PrintHelper.this.writeBitmap(this.mAttributes, this.mFittingMode, this.mBitmap, parcelFileDescriptor, cancellationSignal, writeResultCallback);
        }
    }

    public class PrintUriAdapter extends PrintDocumentAdapter {
        public PrintAttributes mAttributes;
        public Bitmap mBitmap = null;
        public final OnPrintFinishCallback mCallback;
        public final int mFittingMode;
        public final Uri mImageFile;
        public final String mJobName;
        public AsyncTask mLoadBitmap;

        /* JADX WARN: Type inference failed for: r1v0, types: [androidx.print.PrintHelper$PrintUriAdapter$1] */
        @Override // android.print.PrintDocumentAdapter
        public void onLayout(final PrintAttributes printAttributes, final PrintAttributes printAttributes2, final CancellationSignal cancellationSignal, final PrintDocumentAdapter.LayoutResultCallback layoutResultCallback, Bundle bundle) {
            synchronized (this) {
                this.mAttributes = printAttributes2;
            }
            if (cancellationSignal.isCanceled()) {
                layoutResultCallback.onLayoutCancelled();
            } else if (this.mBitmap != null) {
                layoutResultCallback.onLayoutFinished(AnonymousClass002.A0W(this.mJobName), !printAttributes2.equals(printAttributes));
            } else {
                this.mLoadBitmap = new AsyncTask() { // from class: androidx.print.PrintHelper.PrintUriAdapter.1
                    @Override // android.os.AsyncTask
                    public void onPostExecute(Bitmap bitmap) {
                        PrintAttributes.MediaSize mediaSize;
                        Bitmap bitmap2 = bitmap;
                        super.onPostExecute((AnonymousClass1) bitmap);
                        if (bitmap != null && (!PrintHelper.PRINT_ACTIVITY_RESPECTS_ORIENTATION || PrintHelper.this.mOrientation == 0)) {
                            synchronized (this) {
                                mediaSize = PrintUriAdapter.this.mAttributes.getMediaSize();
                            }
                            if (mediaSize != null && mediaSize.isPortrait() != PrintHelper.isPortrait(bitmap)) {
                                Matrix matrix = new Matrix();
                                matrix.postRotate(90.0f);
                                bitmap2 = Bitmap.createBitmap(bitmap2, 0, 0, bitmap.getWidth(), bitmap.getHeight(), matrix, true);
                            }
                        }
                        PrintUriAdapter printUriAdapter = PrintUriAdapter.this;
                        printUriAdapter.mBitmap = bitmap2;
                        if (bitmap2 != null) {
                            layoutResultCallback.onLayoutFinished(AnonymousClass002.A0W(printUriAdapter.mJobName), !printAttributes2.equals(printAttributes));
                        } else {
                            layoutResultCallback.onLayoutFailed(null);
                        }
                        PrintUriAdapter.this.mLoadBitmap = null;
                    }

                    @Override // android.os.AsyncTask
                    public Bitmap doInBackground(Uri... uriArr) {
                        try {
                            PrintUriAdapter printUriAdapter = PrintUriAdapter.this;
                            return PrintHelper.this.loadConstrainedBitmap(printUriAdapter.mImageFile);
                        } catch (FileNotFoundException unused) {
                            return null;
                        }
                    }

                    @Override // android.os.AsyncTask
                    public void onCancelled(Bitmap bitmap) {
                        layoutResultCallback.onLayoutCancelled();
                        PrintUriAdapter.this.mLoadBitmap = null;
                    }

                    @Override // android.os.AsyncTask
                    public void onPreExecute() {
                        cancellationSignal.setOnCancelListener(new CancellationSignal.OnCancelListener() { // from class: androidx.print.PrintHelper.PrintUriAdapter.1.1
                            @Override // android.os.CancellationSignal.OnCancelListener
                            public void onCancel() {
                                PrintUriAdapter.this.cancelLoad();
                                cancel(false);
                            }
                        });
                    }
                }.execute(new Uri[0]);
            }
        }

        public PrintUriAdapter(String str, Uri uri, OnPrintFinishCallback onPrintFinishCallback, int i) {
            this.mJobName = str;
            this.mImageFile = uri;
            this.mCallback = onPrintFinishCallback;
            this.mFittingMode = i;
        }

        public void cancelLoad() {
            synchronized (PrintHelper.this.mLock) {
                PrintHelper printHelper = PrintHelper.this;
                if (printHelper.mDecodeOptions != null) {
                    printHelper.mDecodeOptions = null;
                }
            }
        }

        @Override // android.print.PrintDocumentAdapter
        public void onWrite(PageRange[] pageRangeArr, ParcelFileDescriptor parcelFileDescriptor, CancellationSignal cancellationSignal, PrintDocumentAdapter.WriteResultCallback writeResultCallback) {
            PrintHelper.this.writeBitmap(this.mAttributes, this.mFittingMode, this.mBitmap, parcelFileDescriptor, cancellationSignal, writeResultCallback);
        }

        @Override // android.print.PrintDocumentAdapter
        public void onFinish() {
            super.onFinish();
            cancelLoad();
            AsyncTask asyncTask = this.mLoadBitmap;
            if (asyncTask != null) {
                asyncTask.cancel(true);
            }
            OnPrintFinishCallback onPrintFinishCallback = this.mCallback;
            if (onPrintFinishCallback != null) {
                onPrintFinishCallback.onFinish();
            }
            Bitmap bitmap = this.mBitmap;
            if (bitmap != null) {
                bitmap.recycle();
                this.mBitmap = null;
            }
        }
    }

    public static Bitmap convertBitmapForColorMode(Bitmap bitmap, int i) {
        if (i != 1) {
            return bitmap;
        }
        Bitmap createBitmap = Bitmap.createBitmap(bitmap.getWidth(), bitmap.getHeight(), Bitmap.Config.ARGB_8888);
        Canvas canvas = new Canvas(createBitmap);
        Paint paint = new Paint();
        ColorMatrix colorMatrix = new ColorMatrix();
        colorMatrix.setSaturation(0.0f);
        paint.setColorFilter(new ColorMatrixColorFilter(colorMatrix));
        canvas.drawBitmap(bitmap, 0.0f, 0.0f, paint);
        canvas.setBitmap(null);
        return createBitmap;
    }

    public void printBitmap(String str, Bitmap bitmap) {
        printBitmap(str, bitmap, (OnPrintFinishCallback) null);
    }

    public static PrintAttributes.Builder copyAttributes(PrintAttributes printAttributes) {
        PrintAttributes.Builder minMargins = new PrintAttributes.Builder().setMediaSize(printAttributes.getMediaSize()).setResolution(printAttributes.getResolution()).setMinMargins(printAttributes.getMinMargins());
        if (printAttributes.getColorMode() != 0) {
            minMargins.setColorMode(printAttributes.getColorMode());
        }
        if (printAttributes.getDuplexMode() != 0) {
            minMargins.setDuplexMode(printAttributes.getDuplexMode());
        }
        return minMargins;
    }

    public static Matrix getMatrix(int i, int i2, RectF rectF, int i3) {
        Matrix matrix = new Matrix();
        float f = i;
        float width = rectF.width() / f;
        float f2 = i2;
        float height = rectF.height() / f2;
        float max = i3 == 2 ? Math.max(width, height) : Math.min(width, height);
        matrix.postScale(max, max);
        matrix.postTranslate((rectF.width() - (f * max)) / 2.0f, (rectF.height() - (f2 * max)) / 2.0f);
        return matrix;
    }

    private Bitmap loadBitmap(Uri uri, BitmapFactory.Options options) {
        Context context;
        InputStream openInputStream;
        if (uri == null || (context = this.mContext) == null) {
            throw AnonymousClass000.A0X("bad argument to loadBitmap");
        }
        InputStream inputStream = null;
        try {
            openInputStream = context.getContentResolver().openInputStream(uri);
        } catch (Throwable th) {
            th = th;
        }
        try {
            Bitmap decodeStream = BitmapFactory.decodeStream(openInputStream, null, options);
            if (openInputStream != null) {
                try {
                    openInputStream.close();
                    return decodeStream;
                } catch (IOException e) {
                    Log.w(LOG_TAG, "close fail ", e);
                }
            }
            return decodeStream;
        } catch (Throwable th2) {
            th = th2;
            inputStream = openInputStream;
            if (inputStream == null) {
                throw th;
            }
            try {
                inputStream.close();
                throw th;
            } catch (IOException e2) {
                Log.w(LOG_TAG, "close fail ", e2);
                throw th;
            }
        }
    }

    public int getOrientation() {
        int i = this.mOrientation;
        if (i == 0) {
            return 1;
        }
        return i;
    }

    /*  JADX ERROR: JadxRuntimeException in pass: RegionMakerVisitor
        jadx.core.utils.exceptions.JadxRuntimeException: Can't find top splitter block for handler:B:43:0x0056
        	at jadx.core.utils.BlockUtils.getTopSplitterForHandler(BlockUtils.java:1179)
        	at jadx.core.dex.visitors.regions.maker.ExcHandlersRegionMaker.collectHandlerRegions(ExcHandlersRegionMaker.java:53)
        	at jadx.core.dex.visitors.regions.maker.ExcHandlersRegionMaker.process(ExcHandlersRegionMaker.java:38)
        	at jadx.core.dex.visitors.regions.RegionMakerVisitor.visit(RegionMakerVisitor.java:27)
        */
    public android.graphics.Bitmap loadConstrainedBitmap(android.net.Uri r8) {
        /*
            r7 = this;
            if (r8 == 0) goto L5d
            android.content.Context r0 = r7.mContext
            if (r0 == 0) goto L5d
            android.graphics.BitmapFactory$Options r0 = new android.graphics.BitmapFactory$Options
            r0.<init>()
            r6 = 1
            r0.inJustDecodeBounds = r6
            r7.loadBitmap(r8, r0)
            int r5 = r0.outWidth
            int r4 = r0.outHeight
            r3 = 0
            if (r5 <= 0) goto L5c
            if (r4 <= 0) goto L5c
            int r2 = java.lang.Math.max(r5, r4)
            r1 = 1
        L1f:
            r0 = 3500(0xdac, float:4.905E-42)
            if (r2 <= r0) goto L28
            int r2 = r2 >>> 1
            int r1 = r1 << 1
            goto L1f
        L28:
            if (r1 <= 0) goto L5c
            int r0 = java.lang.Math.min(r5, r4)
            int r0 = r0 / r1
            if (r0 <= 0) goto L5c
            java.lang.Object r2 = r7.mLock
            monitor-enter(r2)
            android.graphics.BitmapFactory$Options r0 = new android.graphics.BitmapFactory$Options     // Catch: java.lang.Throwable -> L59
            r0.<init>()     // Catch: java.lang.Throwable -> L59
            r7.mDecodeOptions = r0     // Catch: java.lang.Throwable -> L59
            r0.inMutable = r6     // Catch: java.lang.Throwable -> L59
            r0.inSampleSize = r1     // Catch: java.lang.Throwable -> L59
            monitor-exit(r2)     // Catch: java.lang.Throwable -> L59
            android.graphics.Bitmap r1 = r7.loadBitmap(r8, r0)     // Catch: java.lang.Throwable -> L4e
            java.lang.Object r0 = r7.mLock
            monitor-enter(r0)
            r7.mDecodeOptions = r3     // Catch: java.lang.Throwable -> L4b
            monitor-exit(r0)     // Catch: java.lang.Throwable -> L4b
            return r1
        L4b:
            r1 = move-exception
            monitor-exit(r0)     // Catch: java.lang.Throwable -> L4b
            throw r1
        L4e:
            r1 = move-exception
            java.lang.Object r0 = r7.mLock
            monitor-enter(r0)
            r7.mDecodeOptions = r3     // Catch: java.lang.Throwable -> L56
        L54:
            monitor-exit(r0)     // Catch: java.lang.Throwable -> L56
            goto L58
        L56:
            r1 = move-exception
            goto L54
        L58:
            throw r1
        L59:
            r1 = move-exception
            monitor-exit(r2)     // Catch: java.lang.Throwable -> L59
            throw r1
        L5c:
            return r3
        L5d:
            java.lang.String r0 = "bad argument to getScaledBitmap"
            java.lang.IllegalArgumentException r1 = X.AnonymousClass000.A0X(r0)
            throw r1
        */
        throw new UnsupportedOperationException("Method not decompiled: androidx.print.PrintHelper.loadConstrainedBitmap(android.net.Uri):android.graphics.Bitmap");
    }

    public void setColorMode(int i) {
        this.mColorMode = i;
    }

    public void setOrientation(int i) {
        this.mOrientation = i;
    }

    public void setScaleMode(int i) {
        this.mScaleMode = i;
    }

    /* JADX WARN: Type inference failed for: r3v0, types: [androidx.print.PrintHelper$1] */
    public void writeBitmap(final PrintAttributes printAttributes, final int i, final Bitmap bitmap, final ParcelFileDescriptor parcelFileDescriptor, final CancellationSignal cancellationSignal, final PrintDocumentAdapter.WriteResultCallback writeResultCallback) {
        final PrintAttributes build = IS_MIN_MARGINS_HANDLING_CORRECT ? printAttributes : copyAttributes(printAttributes).setMinMargins(new PrintAttributes.Margins(0, 0, 0, 0)).build();
        new AsyncTask() { // from class: androidx.print.PrintHelper.1
            /* JADX WARN: Code restructure failed: missing block: B:33:0x00bb, code lost:
            
                if (r3 != r4) goto L29;
             */
            @Override // android.os.AsyncTask
            /*
                Code decompiled incorrectly, please refer to instructions dump.
                To view partially-correct add '--show-bad-code' argument
            */
            public java.lang.Throwable doInBackground(java.lang.Void... r10) {
                /*
                    r9 = this;
                    android.os.CancellationSignal r0 = r2     // Catch: java.lang.Throwable -> Ld5
                    boolean r0 = r0.isCanceled()     // Catch: java.lang.Throwable -> Ld5
                    r5 = 0
                    if (r0 != 0) goto Ld4
                    androidx.print.PrintHelper r0 = androidx.print.PrintHelper.this     // Catch: java.lang.Throwable -> Ld5
                    android.content.Context r1 = r0.mContext     // Catch: java.lang.Throwable -> Ld5
                    android.print.PrintAttributes r0 = r3     // Catch: java.lang.Throwable -> Ld5
                    android.print.pdf.PrintedPdfDocument r6 = new android.print.pdf.PrintedPdfDocument     // Catch: java.lang.Throwable -> Ld5
                    r6.<init>(r1, r0)     // Catch: java.lang.Throwable -> Ld5
                    android.graphics.Bitmap r1 = r4     // Catch: java.lang.Throwable -> Ld5
                    android.print.PrintAttributes r0 = r3     // Catch: java.lang.Throwable -> Ld5
                    int r0 = r0.getColorMode()     // Catch: java.lang.Throwable -> Ld5
                    android.graphics.Bitmap r3 = androidx.print.PrintHelper.convertBitmapForColorMode(r1, r0)     // Catch: java.lang.Throwable -> Ld5
                    android.os.CancellationSignal r0 = r2     // Catch: java.lang.Throwable -> Ld5
                    boolean r0 = r0.isCanceled()     // Catch: java.lang.Throwable -> Ld5
                    if (r0 != 0) goto Ld4
                    r2 = 1
                    android.graphics.pdf.PdfDocument$Page r7 = r6.startPage(r2)     // Catch: java.lang.Throwable -> Lc1
                    boolean r8 = androidx.print.PrintHelper.IS_MIN_MARGINS_HANDLING_CORRECT     // Catch: java.lang.Throwable -> Lc1
                    if (r8 == 0) goto L6f
                    android.graphics.pdf.PdfDocument$PageInfo r0 = r7.getInfo()     // Catch: java.lang.Throwable -> Lc1
                    android.graphics.Rect r1 = r0.getContentRect()     // Catch: java.lang.Throwable -> Lc1
                    android.graphics.RectF r0 = new android.graphics.RectF     // Catch: java.lang.Throwable -> Lc1
                    r0.<init>(r1)     // Catch: java.lang.Throwable -> Lc1
                L3e:
                    int r4 = r3.getWidth()     // Catch: java.lang.Throwable -> Lc1
                    int r2 = r3.getHeight()     // Catch: java.lang.Throwable -> Lc1
                    int r1 = r6     // Catch: java.lang.Throwable -> Lc1
                    android.graphics.Matrix r4 = androidx.print.PrintHelper.getMatrix(r4, r2, r0, r1)     // Catch: java.lang.Throwable -> Lc1
                    if (r8 != 0) goto L5c
                    float r2 = r0.left     // Catch: java.lang.Throwable -> Lc1
                    float r1 = r0.top     // Catch: java.lang.Throwable -> Lc1
                    r4.postTranslate(r2, r1)     // Catch: java.lang.Throwable -> Lc1
                    android.graphics.Canvas r1 = r7.getCanvas()     // Catch: java.lang.Throwable -> Lc1
                    r1.clipRect(r0)     // Catch: java.lang.Throwable -> Lc1
                L5c:
                    android.graphics.Canvas r0 = r7.getCanvas()     // Catch: java.lang.Throwable -> Lc1
                    r0.drawBitmap(r3, r4, r5)     // Catch: java.lang.Throwable -> Lc1
                    r6.finishPage(r7)     // Catch: java.lang.Throwable -> Lc1
                    android.os.CancellationSignal r0 = r2     // Catch: java.lang.Throwable -> Lc1
                    boolean r0 = r0.isCanceled()     // Catch: java.lang.Throwable -> Lc1
                    if (r0 == 0) goto La1
                    goto L92
                L6f:
                    androidx.print.PrintHelper r0 = androidx.print.PrintHelper.this     // Catch: java.lang.Throwable -> Lc1
                    android.content.Context r1 = r0.mContext     // Catch: java.lang.Throwable -> Lc1
                    android.print.PrintAttributes r0 = r5     // Catch: java.lang.Throwable -> Lc1
                    android.print.pdf.PrintedPdfDocument r4 = new android.print.pdf.PrintedPdfDocument     // Catch: java.lang.Throwable -> Lc1
                    r4.<init>(r1, r0)     // Catch: java.lang.Throwable -> Lc1
                    android.graphics.pdf.PdfDocument$Page r2 = r4.startPage(r2)     // Catch: java.lang.Throwable -> Lc1
                    android.graphics.pdf.PdfDocument$PageInfo r0 = r2.getInfo()     // Catch: java.lang.Throwable -> Lc1
                    android.graphics.Rect r1 = r0.getContentRect()     // Catch: java.lang.Throwable -> Lc1
                    android.graphics.RectF r0 = new android.graphics.RectF     // Catch: java.lang.Throwable -> Lc1
                    r0.<init>(r1)     // Catch: java.lang.Throwable -> Lc1
                    r4.finishPage(r2)     // Catch: java.lang.Throwable -> Lc1
                    r4.close()     // Catch: java.lang.Throwable -> Lc1
                    goto L3e
                L92:
                    r6.close()     // Catch: java.lang.Throwable -> Ld5
                    android.os.ParcelFileDescriptor r0 = r7     // Catch: java.lang.Throwable -> Ld5
                    if (r0 == 0) goto L9c
                    r0.close()     // Catch: java.io.IOException -> L9c java.lang.Throwable -> Ld5
                L9c:
                    android.graphics.Bitmap r0 = r4     // Catch: java.lang.Throwable -> Ld5
                    if (r3 == r0) goto Ld4
                    goto Lbd
                La1:
                    android.os.ParcelFileDescriptor r0 = r7     // Catch: java.lang.Throwable -> Lc1
                    java.io.FileDescriptor r1 = r0.getFileDescriptor()     // Catch: java.lang.Throwable -> Lc1
                    java.io.FileOutputStream r0 = new java.io.FileOutputStream     // Catch: java.lang.Throwable -> Lc1
                    r0.<init>(r1)     // Catch: java.lang.Throwable -> Lc1
                    r6.writeTo(r0)     // Catch: java.lang.Throwable -> Lc1
                    r6.close()     // Catch: java.lang.Throwable -> Ld5
                    android.os.ParcelFileDescriptor r0 = r7     // Catch: java.lang.Throwable -> Ld5
                    if (r0 == 0) goto Lb9
                    r0.close()     // Catch: java.io.IOException -> Lb9 java.lang.Throwable -> Ld5
                Lb9:
                    android.graphics.Bitmap r0 = r4     // Catch: java.lang.Throwable -> Ld5
                    if (r3 == r0) goto Ld4
                Lbd:
                    r3.recycle()     // Catch: java.lang.Throwable -> Ld5
                    return r5
                Lc1:
                    r1 = move-exception
                    r6.close()     // Catch: java.lang.Throwable -> Ld5
                    android.os.ParcelFileDescriptor r0 = r7     // Catch: java.lang.Throwable -> Ld5
                    if (r0 == 0) goto Lcc
                    r0.close()     // Catch: java.io.IOException -> Lcc java.lang.Throwable -> Ld5
                Lcc:
                    android.graphics.Bitmap r0 = r4     // Catch: java.lang.Throwable -> Ld5
                    if (r3 == r0) goto Ld3
                    r3.recycle()     // Catch: java.lang.Throwable -> Ld5
                Ld3:
                    throw r1     // Catch: java.lang.Throwable -> Ld5
                Ld4:
                    return r5
                Ld5:
                    r0 = move-exception
                    return r0
                */
                throw new UnsupportedOperationException("Method not decompiled: androidx.print.PrintHelper.AnonymousClass1.doInBackground(java.lang.Void[]):java.lang.Throwable");
            }

            @Override // android.os.AsyncTask
            public void onPostExecute(Throwable th) {
                if (cancellationSignal.isCanceled()) {
                    writeResultCallback.onWriteCancelled();
                } else if (th == null) {
                    writeResultCallback.onWriteFinished(new PageRange[]{PageRange.ALL_PAGES});
                } else {
                    Log.e(PrintHelper.LOG_TAG, "Error writing printed content", th);
                    writeResultCallback.onWriteFailed(null);
                }
            }
        }.execute(new Void[0]);
    }

    public PrintHelper(Context context) {
        this.mContext = context;
    }

    public static boolean isPortrait(Bitmap bitmap) {
        return bitmap.getWidth() <= bitmap.getHeight();
    }

    public static boolean systemSupportsPrint() {
        return true;
    }

    public int getColorMode() {
        return this.mColorMode;
    }

    public int getScaleMode() {
        return this.mScaleMode;
    }

    public void printBitmap(String str, Uri uri, OnPrintFinishCallback onPrintFinishCallback) {
        PrintAttributes.MediaSize mediaSize;
        PrintUriAdapter printUriAdapter = new PrintUriAdapter(str, uri, onPrintFinishCallback, this.mScaleMode);
        PrintManager printManager = (PrintManager) this.mContext.getSystemService("print");
        PrintAttributes.Builder builder = new PrintAttributes.Builder();
        builder.setColorMode(this.mColorMode);
        int i = this.mOrientation;
        if (i != 1 && i != 0) {
            if (i == 2) {
                mediaSize = PrintAttributes.MediaSize.UNKNOWN_PORTRAIT;
            }
            printManager.print(str, printUriAdapter, builder.build());
        }
        mediaSize = PrintAttributes.MediaSize.UNKNOWN_LANDSCAPE;
        builder.setMediaSize(mediaSize);
        printManager.print(str, printUriAdapter, builder.build());
    }

    public void printBitmap(String str, Bitmap bitmap, OnPrintFinishCallback onPrintFinishCallback) {
        PrintAttributes.MediaSize mediaSize;
        if (bitmap != null) {
            PrintManager printManager = (PrintManager) this.mContext.getSystemService("print");
            if (isPortrait(bitmap)) {
                mediaSize = PrintAttributes.MediaSize.UNKNOWN_PORTRAIT;
            } else {
                mediaSize = PrintAttributes.MediaSize.UNKNOWN_LANDSCAPE;
            }
            printManager.print(str, new PrintBitmapAdapter(str, this.mScaleMode, bitmap, onPrintFinishCallback), new PrintAttributes.Builder().setMediaSize(mediaSize).setColorMode(this.mColorMode).build());
        }
    }

    public void printBitmap(String str, Uri uri) {
        printBitmap(str, uri, (OnPrintFinishCallback) null);
    }
}
