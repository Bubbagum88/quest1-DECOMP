package com.oculus.panelapp.keyboardv2.japanese;

import android.content.Context;
import android.content.res.Resources;
import android.util.Log;
import com.facebook.infer.annotation.Assertions;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.panelapp.keyboardv2.DynamicKeyArea;
import com.oculus.panelapp.keyboardv2.KeyCode;
import com.oculus.panelapp.keyboardv2.Keyboard;
import com.oculus.panelapp.keyboardv2.KeyboardPanelApp;
import com.oculus.panelapp.keyboardv2.KeyboardViewModel;
import com.oculus.panelapp.keyboardv2.R;
import com.oculus.panelapp.keyboardv2.interfaces.IAudioService;
import com.oculus.panelapp.keyboardv2.interfaces.ITelemetryService;
import java.util.ArrayList;
import java.util.Iterator;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class KeyboardActionListenerKaomoji extends KeyboardViewModel.KeyboardActionListenerDefault {
    public static final String TAG = "com.oculus.panelapp.keyboardv2.japanese.KeyboardActionListenerKaomoji";
    private final KeyboardPanelApp mApp;
    private final IAudioService mAudioService;
    private final ArrayList<DynamicKeyArea> mKaomojiRows;
    private final Keyboard mKeyboard;
    private final int mScrollStepSizeInPixels;

    public KeyboardActionListenerKaomoji(KeyboardPanelApp keyboardPanelApp, KeyboardViewModel.IActionConnection iActionConnection, Keyboard keyboard, IAudioService iAudioService, ITelemetryService iTelemetryService) {
        super(iAudioService, iTelemetryService, iActionConnection);
        this.mKaomojiRows = new ArrayList<>();
        this.mApp = keyboardPanelApp;
        this.mKeyboard = keyboard;
        this.mAudioService = iAudioService;
        this.mScrollStepSizeInPixels = keyboardPanelApp.mContext.getResources().getDimensionPixelSize(R.dimen.scroll_step);
        findKaomojiAreas();
    }

    @Override // com.oculus.panelapp.keyboardv2.KeyboardViewModel.KeyboardActionListenerDefault, com.oculus.panelapp.keyboardv2.interfaces.IKeyboardActionListener
    public final void onPress(String str, boolean z, Keyboard.Key key, float f, float f2) throws Resources.NotFoundException {
        if (key == null) {
            return;
        }
        KeyCode keyCode = !key.codes.isEmpty() ? KeyCode.get(key.codes.get(0).intValue()) : KeyCode.NONE;
        boolean z2 = this.mApp.mKeyboardConfig.directTouchEnabled;
        if (keyCode == KeyCode.JP_SCROLL_LEFT) {
            this.mAudioService.playPressSound(z2);
            scrollKaomoji(this.mScrollStepSizeInPixels);
            return;
        }
        if (keyCode == KeyCode.JP_SCROLL_RIGHT) {
            this.mAudioService.playPressSound(z2);
            scrollKaomoji(-this.mScrollStepSizeInPixels);
            return;
        }
        if (keyCode == KeyCode.JP_SELECT_KAOMOJI) {
            if (z2) {
                this.mAudioService.playTypeaheadPressSound();
            } else {
                this.mAudioService.playLayoutSound(z2);
            }
            Object objAssertNotNull = Assertions.assertNotNull(key.tag);
            Log.d(TAG, String.format("loadKaomojiKeyboard %s", objAssertNotNull.toString()));
            Context context = this.mApp.mContext;
            Resources resources = context.getResources();
            int identifier = resources.getIdentifier(objAssertNotNull.toString(), "array", context.getPackageName());
            Log.d(TAG, String.format("Parsed identifier: %d", Integer.valueOf(identifier)));
            String[] stringArray = resources.getStringArray(identifier);
            Iterator<DynamicKeyArea> it = this.mKaomojiRows.iterator();
            while (it.hasNext()) {
                it.next().clear();
            }
            int length = stringArray.length;
            int size = this.mKaomojiRows.size();
            for (int i = 0; i < length; i++) {
                String str2 = stringArray[i];
                this.mKaomojiRows.get(i % size).addKey(str2, str2, KeyCode.NONE);
            }
            return;
        }
        super.onPress(str, z, key, f, f2);
    }

    @Override // com.oculus.panelapp.keyboardv2.KeyboardViewModel.KeyboardActionListenerDefault, com.oculus.panelapp.keyboardv2.interfaces.IKeyboardActionListener
    public final void onRelease(String str, boolean z, Keyboard.Key key) {
        if (key == null) {
            return;
        }
        super.onRelease(str, z, key);
    }

    private void scrollKaomoji(int i) {
        Iterator<DynamicKeyArea> it = this.mKaomojiRows.iterator();
        while (it.hasNext()) {
            it.next().scrollHorizontal(i);
        }
    }

    private void findKaomojiAreas() {
        int[] iArr = {R.id.dynamic_row_1, R.id.dynamic_row_2, R.id.dynamic_row_3, R.id.dynamic_row_4, R.id.dynamic_row_5};
        for (int i = 0; i < 5; i++) {
            this.mKaomojiRows.add(this.mKeyboard.getDynamicKeyArea(iArr[i]));
        }
    }
}
