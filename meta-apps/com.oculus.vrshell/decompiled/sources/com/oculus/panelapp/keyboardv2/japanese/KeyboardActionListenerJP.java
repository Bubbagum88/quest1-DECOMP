package com.oculus.panelapp.keyboardv2.japanese;

import android.content.Context;
import android.content.res.Resources;
import android.graphics.drawable.Drawable;
import android.util.Log;
import com.facebook.infer.annotation.Assertions;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.panelapp.keyboardv2.DynamicKeyArea;
import com.oculus.panelapp.keyboardv2.KeyAction;
import com.oculus.panelapp.keyboardv2.KeyCode;
import com.oculus.panelapp.keyboardv2.Keyboard;
import com.oculus.panelapp.keyboardv2.KeyboardViewModel;
import com.oculus.panelapp.keyboardv2.R;
import com.oculus.panelapp.keyboardv2.interfaces.IAudioService;
import com.oculus.panelapp.keyboardv2.interfaces.ITelemetryService;
import com.oculus.panelapp.keyboardv2.japanese.CodePointTransformDag;
import com.oculus.panelapp.keyboardv2.japanese.JapaneseInputMethodEditor;
import java.util.Iterator;
import java.util.Optional;
import jp.co.omronsoft.iwnnime.ml.ComposingText;
import jp.co.omronsoft.iwnnime.ml.StrSegment;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class KeyboardActionListenerJP extends KeyboardViewModel.KeyboardActionListenerDefault {
    public static final String TAG = "KeyboardActionListenerJP";
    private final Optional<Keyboard.Key> mActionKey;
    private final Optional<Drawable> mActionKeyGoIcon;
    private final HiraganaTransformDag mHiraganaTransform;
    private final JapaneseInputMethodEditor.InputType mInputType;
    private final JapaneseInputMethodEditor mJpIme;
    private final Keyboard mKeyboard;
    private final Resources mResources;
    private final int mScrollStepSizeInPixels;

    public KeyboardActionListenerJP(Context context, KeyboardViewModel.IActionConnection iActionConnection, Keyboard keyboard, IAudioService iAudioService, ITelemetryService iTelemetryService) {
        JapaneseInputMethodEditor.InputType inputType;
        super(iAudioService, iTelemetryService, iActionConnection);
        this.mHiraganaTransform = new HiraganaTransformDag();
        this.mResources = context.getResources();
        this.mKeyboard = keyboard;
        this.mJpIme = new JapaneseInputMethodEditor(context, iTelemetryService);
        int i = this.mKeyboard.mXmlLayoutResId;
        if (i == R.xml.ja_jp_text_default_v3 || i == R.xml.ja_jp_text_default_v4) {
            inputType = JapaneseInputMethodEditor.InputType.HIRAGANA;
        } else if (i == R.xml.ja_jp_romaji_text_default_v3 || i == R.xml.ja_jp_text_romaji_abc_v3 || i == R.xml.ja_jp_romaji_text_default_v4 || i == R.xml.ja_jp_text_romaji_abc_v4) {
            inputType = JapaneseInputMethodEditor.InputType.ROMAJI;
        } else {
            throw new IllegalArgumentException("JA_JP keyboard listener instantiated on non-JA_JP keyboard layout");
        }
        this.mInputType = inputType;
        this.mScrollStepSizeInPixels = this.mResources.getDimensionPixelSize(R.dimen.scroll_step);
        this.mActionKey = getActionKey();
        if (this.mActionKey.isPresent()) {
            this.mActionKeyGoIcon = Optional.ofNullable(this.mActionKey.get().icon);
        } else {
            this.mActionKeyGoIcon = Optional.empty();
        }
    }

    private Optional<Keyboard.Key> getActionKey() {
        Optional<Keyboard.Key> optionalEmpty = Optional.empty();
        for (Keyboard.Key key : this.mKeyboard.getKeys()) {
            if (!key.codes.isEmpty() && KeyCode.get(key.codes.get(0).intValue()) == KeyCode.ACTION_KEY) {
                return Optional.of(key);
            }
        }
        return optionalEmpty;
    }

    @Override // com.oculus.panelapp.keyboardv2.KeyboardViewModel.KeyboardActionListenerDefault, com.oculus.panelapp.keyboardv2.interfaces.IKeyboardActionListener
    public final void onPress(String str, boolean z, Keyboard.Key key, float f, float f2) throws Resources.NotFoundException {
        Optional optionalEmpty;
        Optional optionalEmpty2;
        if (key == null || key.disabled) {
            return;
        }
        KeyCode keyCode = !key.codes.isEmpty() ? KeyCode.get(key.codes.get(0).intValue()) : KeyCode.NONE;
        boolean z2 = this.mActionConnection.getKeyboardConfig().directTouchEnabled;
        if (keyCode == KeyCode.JP_CONVERSION) {
            if (z2) {
                this.mAudioService.playTypeaheadPressSound();
            } else {
                this.mAudioService.playPressSound(z2);
            }
            if (" ".equals(key.text) && updatePredictions("").predictionCompositionString.length() == 0) {
                commitTextInput(str, " ", KeyCode.NONE, KeyAction.TEXT, false, f, f2);
            } else {
                this.mActionConnection.sendOnAction(str, key.text != null ? key.text.toString() : "", KeyCode.JP_CONVERSION.name(), KeyAction.COMMAND.name(), true);
                this.mJpIme.onCommand(keyCode, key.text != null ? key.text.toString() : null, this.mInputType);
                switchToDefaultState();
                logConversion(key);
            }
            clearConversionKeys();
            return;
        }
        if (keyCode == KeyCode.JP_SCROLL_LEFT) {
            this.mAudioService.playPressSound(z2);
            scrollConversionKeys(this.mScrollStepSizeInPixels);
            return;
        }
        if (keyCode == KeyCode.JP_SCROLL_RIGHT) {
            this.mAudioService.playPressSound(z2);
            scrollConversionKeys(-this.mScrollStepSizeInPixels);
            return;
        }
        if (keyCode == KeyCode.JP_DIACRITIC) {
            this.mAudioService.playPressSound(z2);
            int defaultInputLayer = JapaneseInputMethodEditor.InputType.HIRAGANA.getDefaultInputLayer();
            ComposingText composingText = this.mJpIme.compositionBuffer;
            int cursor = composingText.getCursor(defaultInputLayer);
            if (composingText.getCursor(defaultInputLayer) > 0) {
                optionalEmpty = Optional.of(composingText.getStrSegment(defaultInputLayer, cursor - 1));
            } else {
                optionalEmpty = Optional.empty();
            }
            if (optionalEmpty.isPresent()) {
                optionalEmpty2 = Optional.ofNullable(((StrSegment) optionalEmpty.get()).string);
            } else {
                optionalEmpty2 = Optional.empty();
            }
            if (optionalEmpty2.isPresent()) {
                String str2 = (String) optionalEmpty2.get();
                CodePointTransformDag.Node node = this.mHiraganaTransform.mCodePointMap.get(str2);
                if (node != null) {
                    str2 = ((CodePointTransformDag.Node) Assertions.assertNotNull(node.mNextNode)).mCodePoint;
                }
                this.mJpIme.onCommand(KeyCode.BACKSPACE, null, this.mInputType);
                inputText(str, str2, 0.0f, 0.0f);
                return;
            }
            return;
        }
        if (keyCode == KeyCode.BACKSPACE) {
            displayPredictions(this.mJpIme.onCommand(keyCode, null, this.mInputType));
            super.onPress(str, z, key, f, f2);
        } else {
            if (keyCode != KeyCode.NONE) {
                super.onPress(str, z, key, f, f2);
                return;
            }
            this.mAudioService.playPressSound(z2);
            if (z && key.shiftText != null) {
                inputText(str, key.shiftText, f, f2);
            } else {
                inputText(str, (CharSequence) Assertions.assertNotNull(key.text), f, f2);
            }
        }
    }

    private void commitComposition(String str, String str2, Keyboard.Key key) throws Resources.NotFoundException {
        if (!str.isEmpty()) {
            this.mActionConnection.sendOnAction(str2, str, KeyCode.JP_CONVERSION.name(), KeyAction.COMMAND.name(), true);
        }
        clearConversionKeys();
        switchToDefaultState();
        logConversion(key);
    }

    @Override // com.oculus.panelapp.keyboardv2.KeyboardViewModel.KeyboardActionListenerDefault, com.oculus.panelapp.keyboardv2.interfaces.IKeyboardActionListener
    public final void onRelease(String str, boolean z, Keyboard.Key key) throws Resources.NotFoundException {
        if (key == null || key.disabled) {
            return;
        }
        KeyCode keyCode = !key.codes.isEmpty() ? KeyCode.get(key.codes.get(0).intValue()) : KeyCode.NONE;
        if (keyCode == KeyCode.LAYOUT || keyCode == KeyCode.DISMISS) {
            commitComposition(this.mJpIme.onCommand(keyCode, null, this.mInputType).predictionCompositionString, str, key);
        } else if (keyCode == KeyCode.ACTION_KEY) {
            String str2 = this.mJpIme.onCommand(keyCode, null, this.mInputType).predictionCompositionString;
            if (!str2.isEmpty()) {
                Log.d(TAG, String.format("composition string: \"%s\"", str2));
                commitComposition(str2, str, key);
                return;
            } else {
                super.onRelease(str, z, key);
                return;
            }
        }
        super.onRelease(str, z, key);
    }

    public final void resetIMEState() {
        clearConversionKeys();
        switchToDefaultState();
        this.mJpIme.compositionBuffer.clear();
    }

    private PredictionResult updatePredictions(CharSequence charSequence) {
        return this.mJpIme.getPredictions(charSequence.toString(), this.mInputType);
    }

    private void displayPredictions(PredictionResult predictionResult) {
        clearConversionKeys();
        if (predictionResult != null) {
            Iterator<Prediction> it = predictionResult.predictions.iterator();
            while (it.hasNext()) {
                String str = it.next().candidate;
                insertConversionKey(str, str);
            }
        }
    }

    private DynamicKeyArea getConversionKeyArea() {
        return this.mKeyboard.getDynamicKeyArea(R.id.conversion_key_area);
    }

    private void clearConversionKeys() {
        getConversionKeyArea().clear();
    }

    private void insertConversionKey(String str, String str2) {
        getConversionKeyArea().addKey(str, str2, KeyCode.JP_CONVERSION);
    }

    private void scrollConversionKeys(int i) {
        getConversionKeyArea().scrollHorizontal(i);
    }

    private void inputText(String str, CharSequence charSequence, float f, float f2) {
        PredictionResult predictionResultUpdatePredictions = updatePredictions(charSequence);
        String str2 = predictionResultUpdatePredictions.predictionCompositionString;
        displayPredictions(predictionResultUpdatePredictions);
        commitTextInput(str, str2, KeyCode.NONE, KeyAction.TEXT, false, f, f2);
        switchToComposingState();
    }

    private void switchToDefaultState() {
        if (this.mActionKey.isPresent() && this.mActionKeyGoIcon.isPresent()) {
            Keyboard.Key key = this.mActionKey.get();
            key.label = null;
            key.icon = this.mActionKeyGoIcon.get();
            this.mActionConnection.invalidateKey(this.mActionKey.get());
        }
    }

    private void switchToComposingState() {
        if (this.mActionKey.isPresent()) {
            Keyboard.Key key = this.mActionKey.get();
            key.label = "確定";
            key.icon = null;
            this.mActionConnection.invalidateKey(this.mActionKey.get());
        }
    }

    private void logConversion(Keyboard.Key key) throws Resources.NotFoundException {
        String resourceEntryName;
        KeyCode keyCode = KeyCode.get(key.codes.size() > 0 ? key.codes.get(0).intValue() : 0);
        if (keyCode == KeyCode.JP_CONVERSION && " ".equals(key.text)) {
            keyCode = KeyCode.NONE;
        }
        int i = keyCode == KeyCode.JP_CONVERSION ? key.layoutIndex + 1 : 0;
        try {
            resourceEntryName = this.mResources.getResourceEntryName(key.keyboard.mXmlLayoutResId);
        } catch (Resources.NotFoundException e) {
            Log.w(TAG, "Layout resource ID not found " + key.keyboard.mXmlLayoutResId, e);
            resourceEntryName = "";
        }
        this.mTelemetryService.reportJpConversion(keyCode.toString(), i, resourceEntryName);
    }
}
