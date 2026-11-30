package com.oculus.systemdialog;

/* loaded from: classes.dex */
public class DialogManager {
    public static final String TAG = "DialogManager";
    public int mSystemDialogState$69d3de3 = DialogState.NoAction$69d3de3;
    public DialogDefinitionBase mCurrentSystemDialog = null;

    public final void showDialog(DialogDefinitionBase dialogDefinitionBase) {
        this.mCurrentSystemDialog = dialogDefinitionBase;
        this.mSystemDialogState$69d3de3 = DialogState.Show$69d3de3;
    }

    public final void hideDialog() {
        this.mCurrentSystemDialog = null;
        this.mSystemDialogState$69d3de3 = DialogState.Hide$69d3de3;
    }

    /* JADX WARN: $VALUES field not found */
    /* JADX WARN: Failed to restore enum class, 'enum' modifier and super class removed */
    public static final class DialogState {
        public static final int NoAction$69d3de3 = 1;
        public static final int Show$69d3de3 = 2;
        public static final int Hide$69d3de3 = 3;
        private static final /* synthetic */ int[] $VALUES$4561a1e2 = {NoAction$69d3de3, Show$69d3de3, Hide$69d3de3};

        private DialogState(String str, int i) {
        }

        public static int[] values$7ec279d() {
            return (int[]) $VALUES$4561a1e2.clone();
        }
    }
}
