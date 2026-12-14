package com.oculus.panelapp.messenger.views.messagelist;

import android.content.Context;
import android.view.LayoutInflater;
import android.view.ViewGroup;
import androidx.annotation.NonNull;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.panelapp.messenger.databinding.AnytimeTabletMessengerMessageReactionsItemBinding;
import kotlin.AnonymousClass001;
import kotlin.C3wp;
import kotlin.C3xV;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class MessageReactionsListAdapter extends C3wp<MessageReactionsListAdapterItem, MessageReactionsListItemViewHolder> {
    public final Context mContext;
    public static final String TAG = LoggingUtil.tag(MessageReactionsListAdapter.class);
    public static final C3xV<MessageReactionsListAdapterItem> DIFF_CALLBACK = new C3xV<MessageReactionsListAdapterItem>() { // from class: com.oculus.panelapp.messenger.views.messagelist.MessageReactionsListAdapter.1
        @Override // kotlin.C3xV
        public /* bridge */ /* synthetic */ boolean areContentsTheSame(@NonNull MessageReactionsListAdapterItem messageReactionsListAdapterItem, @NonNull MessageReactionsListAdapterItem messageReactionsListAdapterItem2) {
            return messageReactionsListAdapterItem.equals(messageReactionsListAdapterItem2);
        }

        @Override // kotlin.C3xV
        public boolean areItemsTheSame(@NonNull MessageReactionsListAdapterItem messageReactionsListAdapterItem, @NonNull MessageReactionsListAdapterItem messageReactionsListAdapterItem2) {
            return AnonymousClass001.A1P((messageReactionsListAdapterItem.getID() > messageReactionsListAdapterItem2.getID() ? 1 : (messageReactionsListAdapterItem.getID() == messageReactionsListAdapterItem2.getID() ? 0 : -1)));
        }

        /* renamed from: areContentsTheSame, reason: avoid collision after fix types in other method */
        public boolean areContentsTheSame2(@NonNull MessageReactionsListAdapterItem messageReactionsListAdapterItem, @NonNull MessageReactionsListAdapterItem messageReactionsListAdapterItem2) {
            return messageReactionsListAdapterItem.equals(messageReactionsListAdapterItem2);
        }
    };

    public MessageReactionsListAdapter(Context context) {
        super(DIFF_CALLBACK);
        this.mContext = context;
    }

    @Override // kotlin.C4Jy
    public MessageReactionsListItemViewHolder onCreateViewHolder(@NonNull ViewGroup viewGroup, int i) {
        return new MessageReactionsListItemViewHolder(AnytimeTabletMessengerMessageReactionsItemBinding.inflate(LayoutInflater.from(this.mContext), viewGroup, false));
    }

    @Override // kotlin.C4Jy
    public long getItemId(int i) {
        return getItem(i).hashCode();
    }

    @Override // kotlin.C4Jy
    public int getItemViewType(int i) {
        return getItem(i).getItemViewType().hashCode();
    }

    @Override // kotlin.C4Jy
    public void onBindViewHolder(@NonNull MessageReactionsListItemViewHolder messageReactionsListItemViewHolder, int i) {
        MessageReactionsListAdapterItem item = getItem(i);
        if (item.getItemViewType() == MessageReactionsListAdapterItemType.USER) {
            messageReactionsListItemViewHolder.setReaction(((MessageReactionAdapterItem) item).mReaction);
        }
    }
}
