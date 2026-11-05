package com.oculus.panelapp.androiddialog.dialogs.security.lockpinview;

import android.content.Context;
import android.view.LayoutInflater;
import android.view.View;
import android.view.ViewGroup;
import android.widget.ArrayAdapter;
import android.widget.GridView;
import android.widget.TextView;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.panelapp.androiddialog.R;
import com.oculus.panelapp.androiddialog.dialogs.security.lockpinview.KeypadItem;
import java.util.List;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
class KeypadAdapter extends ArrayAdapter<KeypadItem> {
    static final int TYPE_CODE = 0;
    static final int TYPE_DELETE = 1;
    static final int TYPE_ENTER = 2;
    private static final int VIEW_TYPE_COUNT = 3;
    private final List<KeypadItem> mKeypadItems;

    @Nullable
    private Listener mListener;

    interface Listener {
        void onItemClick(KeypadItem keypadItem);
    }

    @Override // android.widget.BaseAdapter, android.widget.Adapter
    public int getViewTypeCount() {
        return 3;
    }

    public KeypadAdapter(Context context, List<KeypadItem> list) {
        super(context, 0, list);
        this.mListener = null;
        this.mKeypadItems = list;
    }

    @Override // android.widget.ArrayAdapter, android.widget.Adapter
    @Nullable
    public KeypadItem getItem(int i) {
        return this.mKeypadItems.get(i);
    }

    public void setListener(Listener listener) {
        this.mListener = listener;
    }

    @Override // android.widget.BaseAdapter, android.widget.Adapter
    public int getItemViewType(int i) {
        KeypadItem keypadItem = this.mKeypadItems.get(i);
        if (keypadItem instanceof KeypadItem.Delete) {
            return 1;
        }
        return keypadItem instanceof KeypadItem.Enter ? 2 : 0;
    }

    @Override // android.widget.ArrayAdapter, android.widget.Adapter
    @NonNull
    public View getView(int i, @Nullable View view, @NonNull ViewGroup viewGroup) {
        if (view == null) {
            view = createView(i, viewGroup);
        }
        KeypadItem item = getItem(i);
        if (item == null) {
            return view;
        }
        if (getItemViewType(i) == 0) {
            Object tag = view.getTag();
            if (tag == null) {
                throw new IllegalStateException("viewHolder is null");
            }
            KeyCodeViewHolder keyCodeViewHolder = (KeyCodeViewHolder) tag;
            KeypadItem.Code code = (KeypadItem.Code) item;
            if (keyCodeViewHolder.digit == null) {
                throw new IllegalStateException("keyCodeViewHolder.digit is null");
            }
            keyCodeViewHolder.digit.setText(code.getDigit());
        }
        view.setEnabled(item.isEnabled());
        view.setAlpha(item.isEnabled() ? 1.0f : 0.35f);
        view.setOnClickListener(new View.OnClickListener() { // from class: com.oculus.panelapp.androiddialog.dialogs.security.lockpinview.-$$Lambda$KeypadAdapter$3172WfWTv5mPNdBEon72oRG4Ic0
            @Override // android.view.View.OnClickListener
            public final void onClick(View view2) {
                this.f$0.lambda$getView$0$KeypadAdapter(view2);
            }
        });
        return view;
    }

    public /* synthetic */ void lambda$getView$0$KeypadAdapter(View view) {
        int positionForView = ((GridView) view.getParent()).getPositionForView(view);
        Listener listener = this.mListener;
        if (listener != null) {
            listener.onItemClick(getItem(positionForView));
        }
    }

    @NonNull
    private View createView(int i, ViewGroup viewGroup) {
        LayoutInflater layoutInflaterFrom = LayoutInflater.from(viewGroup.getContext());
        int itemViewType = getItemViewType(i);
        if (itemViewType == 1) {
            return layoutInflaterFrom.inflate(R.layout.item_keypad_delete, viewGroup, false);
        }
        if (itemViewType == 2) {
            return layoutInflaterFrom.inflate(R.layout.item_keypad_enter, viewGroup, false);
        }
        View viewInflate = layoutInflaterFrom.inflate(R.layout.item_keypad_code, viewGroup, false);
        viewInflate.setTag(new KeyCodeViewHolder(viewInflate));
        return viewInflate;
    }

    private static class KeyCodeViewHolder {

        @Nullable
        private final TextView digit;

        public KeyCodeViewHolder(View view) {
            this.digit = (TextView) view.findViewById(R.id.digit);
        }
    }
}
