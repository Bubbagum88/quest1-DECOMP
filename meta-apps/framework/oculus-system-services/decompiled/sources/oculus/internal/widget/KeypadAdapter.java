package oculus.internal.widget;

import android.content.Context;
import android.view.LayoutInflater;
import android.view.View;
import android.view.ViewGroup;
import android.widget.ArrayAdapter;
import android.widget.GridView;
import android.widget.TextView;
import com.oculus.os.platform.internal.R;
import java.util.List;
import oculus.internal.widget.KeypadItem;

/* loaded from: classes.dex */
class KeypadAdapter extends ArrayAdapter<KeypadItem> {
    static final int TYPE_CODE = 0;
    static final int TYPE_DELETE = 1;
    static final int TYPE_ENTER = 2;
    private static final int VIEW_TYPE_COUNT = 3;
    private final List<KeypadItem> mKeypadItems;
    private Listener mListener;

    interface Listener {
        void onItemClick(KeypadItem keypadItem);
    }

    public KeypadAdapter(Context context, List<KeypadItem> list) {
        super(context, 0, list);
        this.mListener = null;
        this.mKeypadItems = list;
    }

    @Override // android.widget.ArrayAdapter, android.widget.Adapter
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
        if (keypadItem instanceof KeypadItem.Enter) {
            return 2;
        }
        return 0;
    }

    @Override // android.widget.BaseAdapter, android.widget.Adapter
    public int getViewTypeCount() {
        return 3;
    }

    @Override // android.widget.ArrayAdapter, android.widget.Adapter
    public View getView(int i, View view, ViewGroup viewGroup) {
        if (view == null) {
            view = createView(i, viewGroup);
        }
        KeypadItem item = getItem(i);
        if (item == null) {
            return view;
        }
        if (getItemViewType(i) == 0) {
            ((KeyCodeViewHolder) view.getTag()).digit.setText(((KeypadItem.Code) item).getDigit());
        }
        view.setEnabled(item.isEnabled());
        view.setAlpha(item.isEnabled() ? 1.0f : 0.35f);
        view.setOnClickListener(new View.OnClickListener() { // from class: oculus.internal.widget.-$$Lambda$KeypadAdapter$yRGG8yNfnX8-IklR-mq4RRkTaGg
            @Override // android.view.View.OnClickListener
            public final void onClick(View view2) {
                KeypadAdapter.this.lambda$getView$0$KeypadAdapter(view2);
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

    private View createView(int i, ViewGroup viewGroup) {
        LayoutInflater from = LayoutInflater.from(viewGroup.getContext());
        int itemViewType = getItemViewType(i);
        if (itemViewType == 1) {
            return from.inflate(R.layout.item_keypad_delete, viewGroup, false);
        }
        if (itemViewType == 2) {
            return from.inflate(R.layout.item_keypad_enter, viewGroup, false);
        }
        View inflate = from.inflate(R.layout.item_keypad_code, viewGroup, false);
        inflate.setTag(new KeyCodeViewHolder(inflate));
        return inflate;
    }

    private static class KeyCodeViewHolder {
        private final TextView digit;

        public KeyCodeViewHolder(View view) {
            this.digit = (TextView) view.findViewById(R.id.digit);
        }
    }
}
