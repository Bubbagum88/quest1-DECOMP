package X;

import android.content.Context;
import android.text.Layout;
import android.text.TextPaint;
import android.util.DisplayMetrics;
import com.facebook.react.bridge.WritableArray;
import com.facebook.react.bridge.WritableNativeArray;
import com.facebook.react.bridge.WritableNativeMap;
import com.oculus.vrshell.panels.AndroidPanelApp;

/* renamed from: X.0IP, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0IP {
    public static WritableArray A00(Context context, Layout layout, TextPaint textPaint, CharSequence charSequence) {
        DisplayMetrics A06 = AnonymousClass001.A06(context);
        WritableNativeArray writableNativeArray = new WritableNativeArray();
        TextPaint textPaint2 = new TextPaint(textPaint);
        textPaint2.setTextSize(textPaint2.getTextSize() * 100.0f);
        textPaint2.getTextBounds("T", 0, 1, AnonymousClass001.A04());
        double height = (r1.height() / 100.0f) / A06.density;
        textPaint2.getTextBounds("x", 0, 1, AnonymousClass001.A04());
        double height2 = (r0.height() / 100.0f) / A06.density;
        for (int i = 0; i < layout.getLineCount(); i++) {
            layout.getLineBounds(i, AnonymousClass001.A04());
            WritableNativeMap A0A = AnonymousClass000.A0A();
            A0A.putDouble("x", layout.getLineLeft(i) / A06.density);
            A0A.putDouble("y", r9.top / A06.density);
            A0A.putDouble(AndroidPanelApp.LAYER_CLIPPING_COMMAND_WIDTH_KEY, layout.getLineWidth(i) / A06.density);
            A0A.putDouble("height", r9.height() / A06.density);
            A0A.putDouble("descender", layout.getLineDescent(i) / A06.density);
            A0A.putDouble("ascender", (-layout.getLineAscent(i)) / A06.density);
            A0A.putDouble("baseline", layout.getLineBaseline(i) / A06.density);
            A0A.putDouble("capHeight", height);
            A0A.putDouble("xHeight", height2);
            A0A.putString("text", charSequence.subSequence(layout.getLineStart(i), layout.getLineEnd(i)).toString());
            writableNativeArray.pushMap(A0A);
        }
        return writableNativeArray;
    }
}
