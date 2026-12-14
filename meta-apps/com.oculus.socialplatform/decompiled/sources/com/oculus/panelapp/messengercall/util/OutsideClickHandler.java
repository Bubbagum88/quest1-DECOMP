package com.oculus.panelapp.messengercall.util;

import android.annotation.SuppressLint;
import android.graphics.Rect;
import android.view.MotionEvent;
import android.view.View;
import androidx.annotation.RequiresApi;
import com.facebook.infer.annotation.Nullsafe;
import java.util.Map;
import java.util.function.BiConsumer;
import kotlin.AnonymousClass001;
import kotlin.C1Ge;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class OutsideClickHandler implements View.OnTouchListener {
    public Map<View, Runnable> eventHandlers = AnonymousClass001.A0p();

    public void addClickHandler(View view, Runnable runnable) {
        this.eventHandlers.put(view, runnable);
    }

    public void removeClickHandler(View view) {
        this.eventHandlers.remove(view);
    }

    public OutsideClickHandler(View view) {
        view.setOnTouchListener(this);
    }

    public static /* synthetic */ void lambda$onTouch$0(MotionEvent motionEvent, View view, Runnable runnable) {
        Rect A0B = C1Ge.A0B();
        if (view.getGlobalVisibleRect(A0B) && view.getVisibility() == 0 && !A0B.contains((int) motionEvent.getX(), (int) motionEvent.getY())) {
            runnable.run();
        }
    }

    public void destroy() {
        this.eventHandlers = AnonymousClass001.A0p();
    }

    @Override // android.view.View.OnTouchListener
    @RequiresApi(api = 24)
    @SuppressLint({"ClickableViewAccessibility"})
    public boolean onTouch(View view, final MotionEvent motionEvent) {
        if (motionEvent.getAction() == 0) {
            this.eventHandlers.forEach(new BiConsumer() { // from class: com.oculus.panelapp.messengercall.util.OutsideClickHandler$$ExternalSyntheticLambda0
                @Override // java.util.function.BiConsumer
                public final void accept(Object obj, Object obj2) {
                    OutsideClickHandler.lambda$onTouch$0(motionEvent, (View) obj, (Runnable) obj2);
                }
            });
        }
        return false;
    }
}
