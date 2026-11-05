package kotlin;

import com.facebook.internal.AnalyticsEvents;
import com.facebook.internal.FileLruCache;
import com.oculus.aidl.OVRServiceInterface;
import com.oculus.mediaupload.logging.UploadEventFields;
import com.oculus.messenger.service.MessengerServiceProviderContract;
import java.util.concurrent.CancellationException;
import java.util.concurrent.atomic.AtomicReferenceFieldUpdater;
import java.util.concurrent.locks.LockSupport;
import kotlin.Deprecated;
import kotlin.Metadata;
import kotlinx.coroutines.InternalCoroutinesApi;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

@InternalCoroutinesApi
@Metadata(d1 = {"\u0000è\u0001\n\u0002\u0018\u0002\n\u0002\u0010\u000b\n\u0002\b\u0003\n\u0002\u0010\u0000\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0003\n\u0002\u0010\u0003\n\u0000\n\u0002\u0010 \n\u0000\n\u0002\u0010\u0002\n\u0002\b\u0005\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\t\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\b\n\n\u0002\u0010\u000e\n\u0002\b\u0003\n\u0002\u0018\u0002\n\u0002\b\u0003\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\b\u0007\n\u0002\u0018\u0002\n\u0002\b\u0017\n\u0002\u0018\u0002\n\u0002\b\u0005\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\b\n\u0002\u0010\u0001\n\u0002\b\u0012\n\u0002\u0018\u0002\n\u0002\b\u0003\n\u0002\u0018\u0002\n\u0002\b\u0005\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0002\b\b\n\u0002\u0010\b\n\u0002\b\u0010\n\u0002\u0018\u0002\n\u0002\b\u0005\n\u0002\u0018\u0002\n\u0002\b\u000e\n\u0002\u0018\u0002\n\u0002\b\u0005\n\u0002\u0018\u0002\n\u0002\b\u0012\b\u0017\u0018\u00002\u00020X2\u00020\u00172\u00020\u007f2\u00030Ã\u0001:\u0006Ò\u0001Ó\u0001Ô\u0001B\u000f\u0012\u0006\u0010\u0002\u001a\u00020\u0001¢\u0006\u0004\b\u0003\u0010\u0004J'\u0010\u000b\u001a\u00020\u00012\u0006\u0010\u0006\u001a\u00020\u00052\u0006\u0010\b\u001a\u00020\u00072\u0006\u0010\n\u001a\u00020\tH\u0002¢\u0006\u0004\b\u000b\u0010\fJ%\u0010\u0012\u001a\u00020\u00112\u0006\u0010\u000e\u001a\u00020\r2\f\u0010\u0010\u001a\b\u0012\u0004\u0012\u00020\r0\u000fH\u0002¢\u0006\u0004\b\u0012\u0010\u0013J\u0019\u0010\u0015\u001a\u00020\u00112\b\u0010\u0014\u001a\u0004\u0018\u00010\u0005H\u0014¢\u0006\u0004\b\u0015\u0010\u0016J\u0015\u0010\u001a\u001a\u00020\u00192\u0006\u0010\u0018\u001a\u00020\u0017¢\u0006\u0004\b\u001a\u0010\u001bJ\u0015\u0010\u001e\u001a\u0004\u0018\u00010\u0005H\u0080@ø\u0001\u0000¢\u0006\u0004\b\u001c\u0010\u001dJ\u0015\u0010\u001f\u001a\u0004\u0018\u00010\u0005H\u0082@ø\u0001\u0000¢\u0006\u0004\b\u001f\u0010\u001dJ\u0019\u0010!\u001a\u00020\u00012\b\u0010 \u001a\u0004\u0018\u00010\rH\u0017¢\u0006\u0004\b!\u0010\"J\u001f\u0010!\u001a\u00020\u00112\u000e\u0010 \u001a\n\u0018\u00010#j\u0004\u0018\u0001`$H\u0016¢\u0006\u0004\b!\u0010%J\u0017\u0010&\u001a\u00020\u00012\b\u0010 \u001a\u0004\u0018\u00010\r¢\u0006\u0004\b&\u0010\"J\u0019\u0010)\u001a\u00020\u00012\b\u0010 \u001a\u0004\u0018\u00010\u0005H\u0000¢\u0006\u0004\b'\u0010(J\u0017\u0010*\u001a\u00020\u00112\u0006\u0010 \u001a\u00020\rH\u0016¢\u0006\u0004\b*\u0010+J\u001b\u0010,\u001a\u0004\u0018\u00010\u00052\b\u0010 \u001a\u0004\u0018\u00010\u0005H\u0002¢\u0006\u0004\b,\u0010-J\u0017\u0010.\u001a\u00020\u00012\u0006\u0010 \u001a\u00020\rH\u0002¢\u0006\u0004\b.\u0010\"J\u000f\u00100\u001a\u00020/H\u0014¢\u0006\u0004\b0\u00101J\u0017\u00102\u001a\u00020\u00012\u0006\u0010 \u001a\u00020\rH\u0016¢\u0006\u0004\b2\u0010\"J!\u00105\u001a\u00020\u00112\u0006\u0010\u0014\u001a\u0002032\b\u00104\u001a\u0004\u0018\u00010\u0005H\u0002¢\u0006\u0004\b5\u00106J)\u0010;\u001a\u00020\u00112\u0006\u0010\u0014\u001a\u0002072\u0006\u00109\u001a\u0002082\b\u0010:\u001a\u0004\u0018\u00010\u0005H\u0002¢\u0006\u0004\b;\u0010<J\u0019\u0010=\u001a\u00020\r2\b\u0010 \u001a\u0004\u0018\u00010\u0005H\u0002¢\u0006\u0004\b=\u0010>J(\u0010C\u001a\u00020@2\n\b\u0002\u0010?\u001a\u0004\u0018\u00010/2\n\b\u0002\u0010 \u001a\u0004\u0018\u00010\rH\u0080\b¢\u0006\u0004\bA\u0010BJ#\u0010D\u001a\u0004\u0018\u00010\u00052\u0006\u0010\u0014\u001a\u0002072\b\u0010:\u001a\u0004\u0018\u00010\u0005H\u0002¢\u0006\u0004\bD\u0010EJ\u0019\u0010F\u001a\u0004\u0018\u0001082\u0006\u0010\u0014\u001a\u000203H\u0002¢\u0006\u0004\bF\u0010GJ\u0011\u0010H\u001a\u00060#j\u0002`$¢\u0006\u0004\bH\u0010IJ\u0013\u0010J\u001a\u00060#j\u0002`$H\u0016¢\u0006\u0004\bJ\u0010IJ\u0011\u0010M\u001a\u0004\u0018\u00010\u0005H\u0000¢\u0006\u0004\bK\u0010LJ\u000f\u0010N\u001a\u0004\u0018\u00010\r¢\u0006\u0004\bN\u0010OJ'\u0010P\u001a\u0004\u0018\u00010\r2\u0006\u0010\u0014\u001a\u0002072\f\u0010\u0010\u001a\b\u0012\u0004\u0012\u00020\r0\u000fH\u0002¢\u0006\u0004\bP\u0010QJ\u0019\u0010R\u001a\u0004\u0018\u00010\u00072\u0006\u0010\u0014\u001a\u000203H\u0002¢\u0006\u0004\bR\u0010SJ\u0017\u0010U\u001a\u00020\u00012\u0006\u0010T\u001a\u00020\rH\u0014¢\u0006\u0004\bU\u0010\"J\u0017\u0010W\u001a\u00020\u00112\u0006\u0010T\u001a\u00020\rH\u0010¢\u0006\u0004\bV\u0010+J\u0019\u0010Z\u001a\u00020\u00112\b\u0010Y\u001a\u0004\u0018\u00010XH\u0004¢\u0006\u0004\bZ\u0010[JF\u0010d\u001a\u00020c2\u0006\u0010\\\u001a\u00020\u00012\u0006\u0010]\u001a\u00020\u00012'\u0010b\u001a#\u0012\u0015\u0012\u0013\u0018\u00010\r¢\u0006\f\b_\u0012\b\b`\u0012\u0004\b\b( \u0012\u0004\u0012\u00020\u00110^j\u0002`a¢\u0006\u0004\bd\u0010eJ6\u0010d\u001a\u00020c2'\u0010b\u001a#\u0012\u0015\u0012\u0013\u0018\u00010\r¢\u0006\f\b_\u0012\b\b`\u0012\u0004\b\b( \u0012\u0004\u0012\u00020\u00110^j\u0002`a¢\u0006\u0004\bd\u0010fJ\u0013\u0010g\u001a\u00020\u0011H\u0086@ø\u0001\u0000¢\u0006\u0004\bg\u0010\u001dJ\u000f\u0010h\u001a\u00020\u0001H\u0002¢\u0006\u0004\bh\u0010iJ\u0013\u0010j\u001a\u00020\u0011H\u0082@ø\u0001\u0000¢\u0006\u0004\bj\u0010\u001dJ&\u0010m\u001a\u00020l2\u0014\u0010k\u001a\u0010\u0012\u0006\u0012\u0004\u0018\u00010\u0005\u0012\u0004\u0012\u00020\u00110^H\u0082\b¢\u0006\u0004\bm\u0010nJ\u001b\u0010o\u001a\u0004\u0018\u00010\u00052\b\u0010 \u001a\u0004\u0018\u00010\u0005H\u0002¢\u0006\u0004\bo\u0010-J\u0019\u0010q\u001a\u00020\u00012\b\u0010:\u001a\u0004\u0018\u00010\u0005H\u0000¢\u0006\u0004\bp\u0010(J\u001b\u0010s\u001a\u0004\u0018\u00010\u00052\b\u0010:\u001a\u0004\u0018\u00010\u0005H\u0000¢\u0006\u0004\br\u0010-J@\u0010t\u001a\u00020\t2'\u0010b\u001a#\u0012\u0015\u0012\u0013\u0018\u00010\r¢\u0006\f\b_\u0012\b\b`\u0012\u0004\b\b( \u0012\u0004\u0012\u00020\u00110^j\u0002`a2\u0006\u0010\\\u001a\u00020\u0001H\u0002¢\u0006\u0004\bt\u0010uJ\u000f\u0010w\u001a\u00020/H\u0010¢\u0006\u0004\bv\u00101J\u001f\u0010x\u001a\u00020\u00112\u0006\u0010\b\u001a\u00020\u00072\u0006\u0010 \u001a\u00020\rH\u0002¢\u0006\u0004\bx\u0010yJ.\u0010{\u001a\u00020\u0011\"\n\b\u0000\u0010z\u0018\u0001*\u00020\t2\u0006\u0010\b\u001a\u00020\u00072\b\u0010 \u001a\u0004\u0018\u00010\rH\u0082\b¢\u0006\u0004\b{\u0010yJ\u0019\u0010\\\u001a\u00020\u00112\b\u0010 \u001a\u0004\u0018\u00010\rH\u0014¢\u0006\u0004\b\\\u0010+J\u0019\u0010|\u001a\u00020\u00112\b\u0010\u0014\u001a\u0004\u0018\u00010\u0005H\u0014¢\u0006\u0004\b|\u0010\u0016J\u000f\u0010}\u001a\u00020\u0011H\u0014¢\u0006\u0004\b}\u0010~J\u0019\u0010\u0081\u0001\u001a\u00020\u00112\u0007\u0010\u0080\u0001\u001a\u00020\u007f¢\u0006\u0006\b\u0081\u0001\u0010\u0082\u0001J\u001b\u0010\u0084\u0001\u001a\u00020\u00112\u0007\u0010\u0014\u001a\u00030\u0083\u0001H\u0002¢\u0006\u0006\b\u0084\u0001\u0010\u0085\u0001J\u001a\u0010\u0086\u0001\u001a\u00020\u00112\u0006\u0010\u0014\u001a\u00020\tH\u0002¢\u0006\u0006\b\u0086\u0001\u0010\u0087\u0001JI\u0010\u008c\u0001\u001a\u00020\u0011\"\u0005\b\u0000\u0010\u0088\u00012\u000e\u0010\u008a\u0001\u001a\t\u0012\u0004\u0012\u00028\u00000\u0089\u00012\u001d\u0010k\u001a\u0019\b\u0001\u0012\u000b\u0012\t\u0012\u0004\u0012\u00028\u00000\u008b\u0001\u0012\u0006\u0012\u0004\u0018\u00010\u00050^ø\u0001\u0000¢\u0006\u0006\b\u008c\u0001\u0010\u008d\u0001JX\u0010\u0091\u0001\u001a\u00020\u0011\"\u0004\b\u0000\u0010z\"\u0005\b\u0001\u0010\u0088\u00012\u000e\u0010\u008a\u0001\u001a\t\u0012\u0004\u0012\u00028\u00010\u0089\u00012$\u0010k\u001a \b\u0001\u0012\u0004\u0012\u00028\u0000\u0012\u000b\u0012\t\u0012\u0004\u0012\u00028\u00010\u008b\u0001\u0012\u0006\u0012\u0004\u0018\u00010\u00050\u008e\u0001H\u0000ø\u0001\u0000¢\u0006\u0006\b\u008f\u0001\u0010\u0090\u0001J\u001a\u0010\u0093\u0001\u001a\u00020\u00112\u0006\u0010\n\u001a\u00020\tH\u0000¢\u0006\u0006\b\u0092\u0001\u0010\u0087\u0001JX\u0010\u0095\u0001\u001a\u00020\u0011\"\u0004\b\u0000\u0010z\"\u0005\b\u0001\u0010\u0088\u00012\u000e\u0010\u008a\u0001\u001a\t\u0012\u0004\u0012\u00028\u00010\u0089\u00012$\u0010k\u001a \b\u0001\u0012\u0004\u0012\u00028\u0000\u0012\u000b\u0012\t\u0012\u0004\u0012\u00028\u00010\u008b\u0001\u0012\u0006\u0012\u0004\u0018\u00010\u00050\u008e\u0001H\u0000ø\u0001\u0000¢\u0006\u0006\b\u0094\u0001\u0010\u0090\u0001J\u000f\u0010\u0096\u0001\u001a\u00020\u0001¢\u0006\u0005\b\u0096\u0001\u0010iJ\u001d\u0010\u0098\u0001\u001a\u00030\u0097\u00012\b\u0010\u0014\u001a\u0004\u0018\u00010\u0005H\u0002¢\u0006\u0006\b\u0098\u0001\u0010\u0099\u0001J\u001c\u0010\u009a\u0001\u001a\u00020/2\b\u0010\u0014\u001a\u0004\u0018\u00010\u0005H\u0002¢\u0006\u0006\b\u009a\u0001\u0010\u009b\u0001J\u0011\u0010\u009c\u0001\u001a\u00020/H\u0007¢\u0006\u0005\b\u009c\u0001\u00101J\u0011\u0010\u009d\u0001\u001a\u00020/H\u0016¢\u0006\u0005\b\u009d\u0001\u00101J$\u0010\u009e\u0001\u001a\u00020\u00012\u0006\u0010\u0014\u001a\u0002032\b\u00104\u001a\u0004\u0018\u00010\u0005H\u0002¢\u0006\u0006\b\u009e\u0001\u0010\u009f\u0001J\"\u0010 \u0001\u001a\u00020\u00012\u0006\u0010\u0014\u001a\u0002032\u0006\u0010\u000e\u001a\u00020\rH\u0002¢\u0006\u0006\b \u0001\u0010¡\u0001J(\u0010¢\u0001\u001a\u0004\u0018\u00010\u00052\b\u0010\u0014\u001a\u0004\u0018\u00010\u00052\b\u0010:\u001a\u0004\u0018\u00010\u0005H\u0002¢\u0006\u0006\b¢\u0001\u0010£\u0001J&\u0010¤\u0001\u001a\u0004\u0018\u00010\u00052\u0006\u0010\u0014\u001a\u0002032\b\u0010:\u001a\u0004\u0018\u00010\u0005H\u0002¢\u0006\u0006\b¤\u0001\u0010¥\u0001J-\u0010¦\u0001\u001a\u00020\u00012\u0006\u0010\u0014\u001a\u0002072\u0006\u0010\u0018\u001a\u0002082\b\u0010:\u001a\u0004\u0018\u00010\u0005H\u0082\u0010¢\u0006\u0006\b¦\u0001\u0010§\u0001J\u0019\u0010©\u0001\u001a\u0004\u0018\u000108*\u00030¨\u0001H\u0002¢\u0006\u0006\b©\u0001\u0010ª\u0001J\u001f\u0010«\u0001\u001a\u00020\u0011*\u00020\u00072\b\u0010 \u001a\u0004\u0018\u00010\rH\u0002¢\u0006\u0005\b«\u0001\u0010yJ&\u0010¬\u0001\u001a\u00060#j\u0002`$*\u00020\r2\n\b\u0002\u0010?\u001a\u0004\u0018\u00010/H\u0004¢\u0006\u0006\b¬\u0001\u0010\u00ad\u0001R\u001b\u0010±\u0001\u001a\t\u0012\u0004\u0012\u00020X0®\u00018F¢\u0006\b\u001a\u0006\b¯\u0001\u0010°\u0001R\u0018\u0010³\u0001\u001a\u0004\u0018\u00010\r8DX\u0084\u0004¢\u0006\u0007\u001a\u0005\b²\u0001\u0010OR\u0016\u0010µ\u0001\u001a\u00020\u00018DX\u0084\u0004¢\u0006\u0007\u001a\u0005\b´\u0001\u0010iR\u0016\u0010·\u0001\u001a\u00020\u00018PX\u0090\u0004¢\u0006\u0007\u001a\u0005\b¶\u0001\u0010iR\u0016\u0010¸\u0001\u001a\u00020\u00018VX\u0096\u0004¢\u0006\u0007\u001a\u0005\b¸\u0001\u0010iR\u0013\u0010¹\u0001\u001a\u00020\u00018F¢\u0006\u0007\u001a\u0005\b¹\u0001\u0010iR\u0013\u0010º\u0001\u001a\u00020\u00018F¢\u0006\u0007\u001a\u0005\bº\u0001\u0010iR\u0013\u0010»\u0001\u001a\u00020\u00018F¢\u0006\u0007\u001a\u0005\b»\u0001\u0010iR\u0016\u0010¼\u0001\u001a\u00020\u00018TX\u0094\u0004¢\u0006\u0007\u001a\u0005\b¼\u0001\u0010iR\u0019\u0010À\u0001\u001a\u0007\u0012\u0002\b\u00030½\u00018F¢\u0006\b\u001a\u0006\b¾\u0001\u0010¿\u0001R\u0016\u0010Â\u0001\u001a\u00020\u00018PX\u0090\u0004¢\u0006\u0007\u001a\u0005\bÁ\u0001\u0010iR\u0015\u0010Æ\u0001\u001a\u00030Ã\u00018F¢\u0006\b\u001a\u0006\bÄ\u0001\u0010Å\u0001R.\u0010Ì\u0001\u001a\u0004\u0018\u00010\u00192\t\u0010Ç\u0001\u001a\u0004\u0018\u00010\u00198@@@X\u0080\u000e¢\u0006\u0010\u001a\u0006\bÈ\u0001\u0010É\u0001\"\u0006\bÊ\u0001\u0010Ë\u0001R\u0017\u0010\u0014\u001a\u0004\u0018\u00010\u00058@X\u0080\u0004¢\u0006\u0007\u001a\u0005\bÍ\u0001\u0010LR\u001e\u0010Ï\u0001\u001a\u0004\u0018\u00010\r*\u0004\u0018\u00010\u00058BX\u0082\u0004¢\u0006\u0007\u001a\u0005\bÎ\u0001\u0010>R\u001b\u0010Ð\u0001\u001a\u00020\u0001*\u0002038BX\u0082\u0004¢\u0006\b\u001a\u0006\bÐ\u0001\u0010Ñ\u0001\u0082\u0002\u0004\n\u0002\b\u0019¨\u0006Õ\u0001"}, d2 = {"Lkotlinx/coroutines/JobSupport;", "", MessengerServiceProviderContract.Status.COLUMN_ACTIVE, "<init>", "(Z)V", "", "expect", "Lkotlinx/coroutines/NodeList;", "list", "Lkotlinx/coroutines/JobNode;", "node", "addLastAtomic", "(Ljava/lang/Object;Lkotlinx/coroutines/NodeList;Lkotlinx/coroutines/JobNode;)Z", "", "rootCause", "", "exceptions", "", "addSuppressedExceptions", "(Ljava/lang/Throwable;Ljava/util/List;)V", "state", "afterCompletion", "(Ljava/lang/Object;)V", "Lkotlinx/coroutines/ChildJob;", "child", "Lkotlinx/coroutines/ChildHandle;", "attachChild", "(Lkotlinx/coroutines/ChildJob;)Lkotlinx/coroutines/ChildHandle;", "awaitInternal$kotlinx_coroutines_core", "(Lkotlin/coroutines/Continuation;)Ljava/lang/Object;", "awaitInternal", "awaitSuspend", "cause", "cancel", "(Ljava/lang/Throwable;)Z", "Ljava/util/concurrent/CancellationException;", "Lkotlinx/coroutines/CancellationException;", "(Ljava/util/concurrent/CancellationException;)V", "cancelCoroutine", "cancelImpl$kotlinx_coroutines_core", "(Ljava/lang/Object;)Z", "cancelImpl", "cancelInternal", "(Ljava/lang/Throwable;)V", "cancelMakeCompleting", "(Ljava/lang/Object;)Ljava/lang/Object;", "cancelParent", "", "cancellationExceptionMessage", "()Ljava/lang/String;", "childCancelled", "Lkotlinx/coroutines/Incomplete;", "update", "completeStateFinalization", "(Lkotlinx/coroutines/Incomplete;Ljava/lang/Object;)V", "Lkotlinx/coroutines/JobSupport$Finishing;", "Lkotlinx/coroutines/ChildHandleNode;", "lastChild", "proposedUpdate", "continueCompleting", "(Lkotlinx/coroutines/JobSupport$Finishing;Lkotlinx/coroutines/ChildHandleNode;Ljava/lang/Object;)V", "createCauseException", "(Ljava/lang/Object;)Ljava/lang/Throwable;", "message", "Lkotlinx/coroutines/JobCancellationException;", "defaultCancellationException$kotlinx_coroutines_core", "(Ljava/lang/String;Ljava/lang/Throwable;)Lkotlinx/coroutines/JobCancellationException;", "defaultCancellationException", "finalizeFinishingState", "(Lkotlinx/coroutines/JobSupport$Finishing;Ljava/lang/Object;)Ljava/lang/Object;", "firstChild", "(Lkotlinx/coroutines/Incomplete;)Lkotlinx/coroutines/ChildHandleNode;", "getCancellationException", "()Ljava/util/concurrent/CancellationException;", "getChildJobCancellationCause", "getCompletedInternal$kotlinx_coroutines_core", "()Ljava/lang/Object;", "getCompletedInternal", "getCompletionExceptionOrNull", "()Ljava/lang/Throwable;", "getFinalRootCause", "(Lkotlinx/coroutines/JobSupport$Finishing;Ljava/util/List;)Ljava/lang/Throwable;", "getOrPromoteCancellingList", "(Lkotlinx/coroutines/Incomplete;)Lkotlinx/coroutines/NodeList;", UploadEventFields.EXCEPTION, "handleJobException", "handleOnCompletionException$kotlinx_coroutines_core", "handleOnCompletionException", "Lkotlinx/coroutines/Job;", "parent", "initParentJob", "(Lkotlinx/coroutines/Job;)V", "onCancelling", "invokeImmediately", "Lkotlin/Function1;", "Lkotlin/ParameterName;", "name", "Lkotlinx/coroutines/CompletionHandler;", "handler", "Lkotlinx/coroutines/DisposableHandle;", "invokeOnCompletion", "(ZZLkotlin/jvm/functions/Function1;)Lkotlinx/coroutines/DisposableHandle;", "(Lkotlin/jvm/functions/Function1;)Lkotlinx/coroutines/DisposableHandle;", "join", "joinInternal", "()Z", "joinSuspend", "block", "", "loopOnState", "(Lkotlin/jvm/functions/Function1;)Ljava/lang/Void;", "makeCancelling", "makeCompleting$kotlinx_coroutines_core", "makeCompleting", "makeCompletingOnce$kotlinx_coroutines_core", "makeCompletingOnce", "makeNode", "(Lkotlin/jvm/functions/Function1;Z)Lkotlinx/coroutines/JobNode;", "nameString$kotlinx_coroutines_core", "nameString", "notifyCancelling", "(Lkotlinx/coroutines/NodeList;Ljava/lang/Throwable;)V", "T", "notifyHandlers", "onCompletionInternal", "onStart", "()V", "Lkotlinx/coroutines/ParentJob;", "parentJob", "parentCancelled", "(Lkotlinx/coroutines/ParentJob;)V", "Lkotlinx/coroutines/Empty;", "promoteEmptyToNodeList", "(Lkotlinx/coroutines/Empty;)V", "promoteSingleToNodeList", "(Lkotlinx/coroutines/JobNode;)V", "R", "Lkotlinx/coroutines/selects/SelectInstance;", "select", "Lkotlin/coroutines/Continuation;", "registerSelectClause0", "(Lkotlinx/coroutines/selects/SelectInstance;Lkotlin/jvm/functions/Function1;)V", "Lkotlin/Function2;", "registerSelectClause1Internal$kotlinx_coroutines_core", "(Lkotlinx/coroutines/selects/SelectInstance;Lkotlin/jvm/functions/Function2;)V", "registerSelectClause1Internal", "removeNode$kotlinx_coroutines_core", "removeNode", "selectAwaitCompletion$kotlinx_coroutines_core", "selectAwaitCompletion", "start", "", "startInternal", "(Ljava/lang/Object;)I", "stateString", "(Ljava/lang/Object;)Ljava/lang/String;", "toDebugString", "toString", "tryFinalizeSimpleState", "(Lkotlinx/coroutines/Incomplete;Ljava/lang/Object;)Z", "tryMakeCancelling", "(Lkotlinx/coroutines/Incomplete;Ljava/lang/Throwable;)Z", "tryMakeCompleting", "(Ljava/lang/Object;Ljava/lang/Object;)Ljava/lang/Object;", "tryMakeCompletingSlowPath", "(Lkotlinx/coroutines/Incomplete;Ljava/lang/Object;)Ljava/lang/Object;", "tryWaitForChild", "(Lkotlinx/coroutines/JobSupport$Finishing;Lkotlinx/coroutines/ChildHandleNode;Ljava/lang/Object;)Z", "Lkotlinx/coroutines/internal/LockFreeLinkedListNode;", "nextChild", "(Lkotlinx/coroutines/internal/LockFreeLinkedListNode;)Lkotlinx/coroutines/ChildHandleNode;", "notifyCompletion", "toCancellationException", "(Ljava/lang/Throwable;Ljava/lang/String;)Ljava/util/concurrent/CancellationException;", "Lkotlin/sequences/Sequence;", "getChildren", "()Lkotlin/sequences/Sequence;", "children", "getCompletionCause", "completionCause", "getCompletionCauseHandled", "completionCauseHandled", "getHandlesException$kotlinx_coroutines_core", "handlesException", "isActive", "isCancelled", "isCompleted", "isCompletedExceptionally", "isScopedCoroutine", "Lkotlin/coroutines/CoroutineContext$Key;", "getKey", "()Lkotlin/coroutines/CoroutineContext$Key;", FileLruCache.HEADER_CACHEKEY_KEY, "getOnCancelComplete$kotlinx_coroutines_core", "onCancelComplete", "Lkotlinx/coroutines/selects/SelectClause0;", "getOnJoin", "()Lkotlinx/coroutines/selects/SelectClause0;", "onJoin", "value", "getParentHandle$kotlinx_coroutines_core", "()Lkotlinx/coroutines/ChildHandle;", "setParentHandle$kotlinx_coroutines_core", "(Lkotlinx/coroutines/ChildHandle;)V", "parentHandle", "getState$kotlinx_coroutines_core", "getExceptionOrNull", "exceptionOrNull", "isCancelling", "(Lkotlinx/coroutines/Incomplete;)Z", "AwaitContinuation", "ChildCompletion", "Finishing", "kotlinx-coroutines-core"}, k = 1, mv = {1, 6, 0}, xi = OVRServiceInterface.Stub.TRANSACTION_getDeviceScopedAccessToken)
@Deprecated(level = DeprecationLevel.ERROR, message = "This is internal API and may be removed in the future releases")
/* renamed from: X.26c, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public class C098126c implements InterfaceC098026b {
    public static final /* synthetic */ AtomicReferenceFieldUpdater A00 = AtomicReferenceFieldUpdater.newUpdater(C098126c.class, Object.class, "_state");

    @NotNull
    public volatile /* synthetic */ Object _parentHandle;

    @NotNull
    public volatile /* synthetic */ Object _state;

    @Override // kotlin.InterfaceC03320bf
    public final <R> R A2S(R r, @NotNull C0C4<? super R, ? super C0DE, ? extends R> c0c4) {
        C03900dT.A01(2, c0c4);
        return c0c4.A4C(r, this);
    }

    /* JADX WARN: Removed duplicated region for block: B:16:0x002f  */
    /* JADX WARN: Removed duplicated region for block: B:22:0x0042  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static final int A00(java.lang.Object r4, kotlin.C098126c r5) {
        /*
            boolean r0 = r4 instanceof kotlin.C27S
            r3 = -1
            r2 = 1
            r1 = 0
            if (r0 == 0) goto L19
            r0 = r4
            X.27S r0 = (kotlin.C27S) r0
            boolean r0 = r0.A00
            if (r0 != 0) goto L5a
            java.util.concurrent.atomic.AtomicReferenceFieldUpdater r1 = kotlin.C098126c.A00
            X.27S r0 = kotlin.C27T.A00
            boolean r0 = r1.compareAndSet(r5, r4, r0)
            if (r0 != 0) goto L2b
            return r3
        L19:
            boolean r0 = r4 instanceof kotlin.C28U
            if (r0 == 0) goto L5a
            java.util.concurrent.atomic.AtomicReferenceFieldUpdater r1 = kotlin.C098126c.A00
            r0 = r4
            X.28U r0 = (kotlin.C28U) r0
            X.28C r0 = r0.A00
            boolean r0 = r1.compareAndSet(r5, r4, r0)
            if (r0 != 0) goto L2b
            return r3
        L2b:
            boolean r0 = r5 instanceof kotlin.AnonymousClass271
            if (r0 == 0) goto L42
            X.271 r5 = (kotlin.AnonymousClass271) r5
            X.0bb<X.0b7> r0 = r5.A00
            X.0bb r1 = kotlin.C03360bk.A01(r0)     // Catch: java.lang.Throwable -> L3d
            X.0b7 r0 = kotlin.C03120b7.A00     // Catch: java.lang.Throwable -> L3d
            kotlin.C26T.A00(r0, r1)     // Catch: java.lang.Throwable -> L3d
            return r2
        L3d:
            r0 = move-exception
            kotlin.C08530qc.A1O(r0, r5)
            throw r0
        L42:
            boolean r0 = r5 instanceof kotlin.C26O
            if (r0 == 0) goto L59
            X.26O r5 = (kotlin.C26O) r5
            X.0bb<X.0b7> r0 = r5.A00
            X.0bb r1 = kotlin.C03360bk.A01(r0)     // Catch: java.lang.Throwable -> L54
            X.0b7 r0 = kotlin.C03120b7.A00     // Catch: java.lang.Throwable -> L54
            kotlin.C26T.A00(r0, r1)     // Catch: java.lang.Throwable -> L54
            return r2
        L54:
            r0 = move-exception
            kotlin.C08530qc.A1O(r0, r5)
            throw r0
        L59:
            return r2
        L5a:
            return r1
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.C098126c.A00(java.lang.Object, X.26c):int");
    }

    private final Object A01(Object obj, Object obj2) {
        boolean z;
        boolean z2;
        AnonymousClass272 anonymousClass272;
        AnonymousClass252 anonymousClass252;
        if (!(obj instanceof C28f)) {
            return C27T.A02;
        }
        if ((!(obj instanceof C27S) && !(obj instanceof AbstractC098426f)) || (obj instanceof AnonymousClass272) || (obj2 instanceof C27A)) {
            C28f c28f = (C28f) obj;
            C28C c28cA06 = A06(c28f);
            if (c28cA06 != null) {
                C098226d c098226d = c28f instanceof C098226d ? (C098226d) c28f : null;
                if (c098226d == null) {
                    c098226d = new C098226d(null, c28cA06);
                }
                synchronized (c098226d) {
                    if (c098226d._isCompleting != 0) {
                        anonymousClass252 = C27T.A02;
                    } else {
                        c098226d._isCompleting = 1;
                        if (c098226d == c28f || A00.compareAndSet(this, c28f, c098226d)) {
                            boolean z3 = ((Throwable) c098226d._rootCause) != null;
                            C27A c27a = obj2 instanceof C27A ? (C27A) obj2 : null;
                            if (c27a != null) {
                                c098226d.A00(c27a.A00);
                            }
                            Throwable th = z3 ^ true ? (Throwable) c098226d._rootCause : null;
                            if (th != null) {
                                A08(th, c28cA06);
                            }
                            AnonymousClass272 anonymousClass272A05 = null;
                            if (!(c28f instanceof AnonymousClass272) || (anonymousClass272 = (AnonymousClass272) c28f) == null) {
                                C28C a00 = c28f.getA00();
                                if (a00 != null) {
                                    anonymousClass272A05 = A05(a00);
                                }
                            } else {
                                anonymousClass272A05 = anonymousClass272;
                            }
                            if (anonymousClass272A05 != null) {
                                while (true) {
                                    if (anonymousClass272A05.A00.A4F(new C099026m(obj2, anonymousClass272A05, c098226d, this), false, false) != C101927y.A00) {
                                        z2 = true;
                                        break;
                                    }
                                    anonymousClass272A05 = A05(anonymousClass272A05);
                                    if (anonymousClass272A05 == null) {
                                        z2 = false;
                                        break;
                                    }
                                }
                                if (z2) {
                                    return C27T.A04;
                                }
                            }
                            return A02(obj2, c098226d, this);
                        }
                        anonymousClass252 = C27T.A03;
                    }
                    return anonymousClass252;
                }
            }
        } else {
            C28f c28f2 = (C28f) obj;
            AtomicReferenceFieldUpdater atomicReferenceFieldUpdater = A00;
            Object c103429v = obj2;
            if (obj2 instanceof C28f) {
                c103429v = new C103429v((C28f) c103429v);
            }
            if (atomicReferenceFieldUpdater.compareAndSet(this, c28f2, c103429v)) {
                A07(obj2, c28f2);
                z = true;
            } else {
                z = false;
            }
            if (z) {
                return obj2;
            }
        }
        return C27T.A03;
    }

    /* JADX WARN: Removed duplicated region for block: B:31:0x0062 A[Catch: all -> 0x013b, TryCatch #0 {, blocks: (B:8:0x000d, B:10:0x0011, B:11:0x0016, B:13:0x001c, B:21:0x0038, B:23:0x003e, B:24:0x0041, B:26:0x004c, B:28:0x0052, B:29:0x005b, B:31:0x0062, B:32:0x0073, B:34:0x0079, B:37:0x0083, B:39:0x0087, B:41:0x008d, B:42:0x0091, B:43:0x0095, B:45:0x009c, B:47:0x00a4, B:49:0x00a8, B:51:0x00b2, B:52:0x00b6, B:54:0x00bc, B:56:0x00c2, B:58:0x00c6, B:14:0x0021, B:16:0x0025, B:17:0x002e, B:19:0x0032, B:95:0x0130, B:96:0x013a), top: B:100:0x000d }] */
    /* JADX WARN: Removed duplicated region for block: B:65:0x00d2  */
    /* JADX WARN: Removed duplicated region for block: B:82:0x00fb  */
    /* JADX WARN: Removed duplicated region for block: B:83:0x00fd  */
    /* JADX WARN: Removed duplicated region for block: B:93:0x0129  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static final java.lang.Object A02(java.lang.Object r7, kotlin.C098226d r8, kotlin.C098126c r9) {
        /*
            Method dump skipped, instructions count: 318
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.C098126c.A02(java.lang.Object, X.26d, X.26c):java.lang.Object");
    }

    public static final String A03(Object obj) {
        if (!(obj instanceof C098226d)) {
            return obj instanceof C28f ? !((C28f) obj).getA00() ? "New" : "Active" : obj instanceof C27A ? AnalyticsEvents.PARAMETER_DIALOG_OUTCOME_VALUE_CANCELLED : AnalyticsEvents.PARAMETER_DIALOG_OUTCOME_VALUE_COMPLETED;
        }
        C098226d c098226d = (C098226d) obj;
        return c098226d._rootCause != null ? "Cancelling" : c098226d._isCompleting != 0 ? "Completing" : "Active";
    }

    private final Throwable A04(Object obj) {
        if (obj == null || (obj instanceof Throwable)) {
            Throwable th = (Throwable) obj;
            return th == null ? new C26L(A0E(), null, this) : th;
        }
        C098126c c098126c = (C098126c) obj;
        Object objA0C = c098126c.A0C();
        Throwable th2 = null;
        if (objA0C instanceof C098226d) {
            th2 = (Throwable) ((C098226d) objA0C)._rootCause;
        } else if (objA0C instanceof C27A) {
            th2 = ((C27A) objA0C).A00;
        } else if (objA0C instanceof C28f) {
            throw AnonymousClass000.A0J(C08530qc.A0m("Cannot be cancelling child in this state: ", objA0C));
        }
        if (th2 instanceof CancellationException) {
            Throwable th3 = th2;
            if (th2 != null) {
                return th3;
            }
        }
        return new C26L(C03900dT.A00("Parent job is ", A03(objA0C)), th2, c098126c);
    }

    public static final AnonymousClass272 A05(C098326e c098326e) {
        while (!(c098326e instanceof C28B) && (c098326e.A02() instanceof C101727t)) {
            C098326e c098326eA00 = C098326e.A00(c098326e);
            if (c098326eA00 == null) {
                Object obj = c098326e._prev;
                while (true) {
                    c098326eA00 = (C098326e) obj;
                    if ((c098326eA00 instanceof C28B) || !(c098326eA00.A02() instanceof C101727t)) {
                        break;
                    }
                    obj = c098326eA00._prev;
                }
            }
            c098326e = c098326eA00;
        }
        while (true) {
            c098326e = c098326e.A03();
            if ((c098326e instanceof C28B) || !(c098326e.A02() instanceof C101727t)) {
                if (c098326e instanceof AnonymousClass272) {
                    return (AnonymousClass272) c098326e;
                }
                if (c098326e instanceof C28C) {
                    return null;
                }
            }
        }
    }

    private final void A07(Object obj, C28f c28f) {
        C27A c27a;
        C2Ao c2Ao = (C2Ao) this._parentHandle;
        if (c2Ao != null) {
            c2Ao.dispose();
            this._parentHandle = C101927y.A00;
        }
        Throwable th = null;
        if ((obj instanceof C27A) && (c27a = (C27A) obj) != null) {
            th = c27a.A00;
        }
        if (c28f instanceof AbstractC098426f) {
            try {
                ((AbstractC098426f) c28f).A04(th);
                return;
            } catch (Throwable th2) {
                C20I c20i = new C20I(AnonymousClass000.A0R(this, " for ", AnonymousClass000.A0d(c28f, "Exception in completion handler ")), th2);
                if (!(this instanceof C26P)) {
                    throw c20i;
                }
                C20E.A00(c20i, ((C26P) this).A00);
                return;
            }
        }
        C28C a00 = c28f.getA00();
        if (a00 != null) {
            C20I c20i2 = null;
            for (C098326e c098326eA03 = (C098326e) a00.A02(); !C03900dT.A0C(c098326eA03, a00); c098326eA03 = c098326eA03.A03()) {
                if (c098326eA03 instanceof AbstractC098426f) {
                    AbstractC100527d abstractC100527d = (AbstractC100527d) c098326eA03;
                    try {
                        abstractC100527d.A04(th);
                    } catch (Throwable th3) {
                        if (c20i2 == null) {
                            c20i2 = new C20I(AnonymousClass000.A0R(this, " for ", AnonymousClass000.A0d(abstractC100527d, "Exception in completion handler ")), th3);
                        } else {
                            C0F1.A01(c20i2, th3);
                        }
                    }
                }
            }
            if (c20i2 != null) {
                if (!(this instanceof C26P)) {
                    throw c20i2;
                }
                C20E.A00(c20i2, ((C26P) this).A00);
            }
        }
    }

    private final void A09(AbstractC098426f abstractC098426f) {
        C28C c28c = new C28C();
        C098326e.A01.lazySet(c28c, abstractC098426f);
        AtomicReferenceFieldUpdater atomicReferenceFieldUpdater = C098326e.A00;
        atomicReferenceFieldUpdater.lazySet(c28c, abstractC098426f);
        while (true) {
            if (abstractC098426f.A02() != abstractC098426f) {
                break;
            } else if (atomicReferenceFieldUpdater.compareAndSet(abstractC098426f, abstractC098426f, c28c)) {
                C098326e.A01(c28c, abstractC098426f);
                break;
            }
        }
        A00.compareAndSet(this, abstractC098426f, abstractC098426f.A03());
    }

    private final boolean A0A(Object obj, AbstractC098426f abstractC098426f, C28C c28c) {
        C098326e c098326eA00;
        AtomicReferenceFieldUpdater atomicReferenceFieldUpdater;
        C102027z c102027z = new C102027z(obj, this, abstractC098426f);
        do {
            c098326eA00 = C098326e.A00(c28c);
            if (c098326eA00 == null) {
                Object obj2 = c28c._prev;
                while (true) {
                    c098326eA00 = (C098326e) obj2;
                    if ((c098326eA00 instanceof C28B) || !(c098326eA00.A02() instanceof C101727t)) {
                        break;
                    }
                    obj2 = c098326eA00._prev;
                }
            }
            C098326e.A01.lazySet(abstractC098426f, c098326eA00);
            atomicReferenceFieldUpdater = C098326e.A00;
            atomicReferenceFieldUpdater.lazySet(abstractC098426f, c28c);
            ((AbstractC100427c) c102027z).A00 = c28c;
        } while (!atomicReferenceFieldUpdater.compareAndSet(c098326eA00, c28c, c102027z));
        return AnonymousClass000.A1W(c102027z.A00(c098326eA00));
    }

    /* JADX WARN: Code restructure failed: missing block: B:60:0x00b6, code lost:
    
        r1 = r3;
     */
    /* JADX WARN: Removed duplicated region for block: B:22:0x003b A[PHI: r1
      0x003b: PHI (r1v1 java.lang.Object) = (r1v0 java.lang.Object), (r1v14 java.lang.Object) binds: [B:8:0x000d, B:17:0x0025] A[DONT_GENERATE, DONT_INLINE]] */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static final boolean A0B(@org.jetbrains.annotations.Nullable java.lang.Object r9, kotlin.C098126c r10) {
        /*
            Method dump skipped, instructions count: 221
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.C098126c.A0B(java.lang.Object, X.26c):boolean");
    }

    @Nullable
    public final Object A0C() {
        while (true) {
            Object obj = this._state;
            if (!(obj instanceof C27J)) {
                return obj;
            }
            ((C27J) obj).A00(this);
        }
    }

    @NotNull
    public final String A0E() {
        return this instanceof C26P ? C03900dT.A00(AnonymousClass000.A0P(this), " was cancelled") : "Job was cancelled";
    }

    public final void A0F(@Nullable Object obj) {
        if (!(this instanceof C26J)) {
            if (this instanceof C099426r) {
                Thread threadCurrentThread = Thread.currentThread();
                Thread thread = ((C099426r) this).A00;
                if (C03900dT.A0C(threadCurrentThread, thread)) {
                    return;
                }
                LockSupport.unpark(thread);
                return;
            }
            return;
        }
        C26J c26j = (C26J) this;
        if (c26j instanceof C26I) {
            c26j.A0G(obj);
            return;
        }
        InterfaceC03290bb interfaceC03290bbA01 = C03360bk.A01(c26j.A00);
        if (obj instanceof C27A) {
            obj = new C03100b0(((C27A) obj).A00);
        }
        C26T.A00(obj, interfaceC03290bbA01);
    }

    /* JADX WARN: Incorrect types in method signature: (ZZLX/0C8<-Ljava/lang/Throwable;LX/0b7;>;)LX/2Ao; */
    /* JADX WARN: Removed duplicated region for block: B:70:0x0029 A[SYNTHETIC] */
    /* JADX WARN: Removed duplicated region for block: B:87:0x0012 A[SYNTHETIC] */
    @Override // kotlin.InterfaceC098026b
    @org.jetbrains.annotations.NotNull
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final kotlin.C2Ao A4F(kotlin.C0C8 r8, boolean r9, @org.jetbrains.annotations.NotNull boolean r10) {
        /*
            r7 = this;
            if (r9 == 0) goto L77
            boolean r0 = r8 instanceof kotlin.C2AD
            if (r0 == 0) goto Lb
            r6 = r8
            X.2AD r6 = (kotlin.C2AD) r6
            if (r6 != 0) goto L10
        Lb:
            X.26p r6 = new X.26p
            r6.<init>(r8)
        L10:
            r6.A00 = r7
        L12:
            java.lang.Object r5 = r7.A0C()
            boolean r0 = r5 instanceof kotlin.C27S
            if (r0 == 0) goto L3a
            r2 = r5
            X.27S r2 = (kotlin.C27S) r2
            boolean r0 = r2.A00
            if (r0 == 0) goto L2a
            java.util.concurrent.atomic.AtomicReferenceFieldUpdater r0 = kotlin.C098126c.A00
            boolean r0 = r0.compareAndSet(r7, r5, r6)
        L27:
            if (r0 == 0) goto L12
            return r6
        L2a:
            X.28C r0 = new X.28C
            r0.<init>()
            X.28U r1 = new X.28U
            r1.<init>(r0)
            java.util.concurrent.atomic.AtomicReferenceFieldUpdater r0 = kotlin.C098126c.A00
            r0.compareAndSet(r7, r2, r1)
            goto L12
        L3a:
            boolean r0 = r5 instanceof kotlin.C28f
            r1 = 0
            if (r0 == 0) goto L9e
            r0 = r5
            X.28f r0 = (kotlin.C28f) r0
            X.28C r4 = r0.getA00()
            if (r4 != 0) goto L50
            if (r5 == 0) goto L86
            X.26f r5 = (kotlin.AbstractC098426f) r5
            r7.A09(r5)
            goto L12
        L50:
            X.27y r3 = kotlin.C101927y.A00
            if (r9 == 0) goto L72
            boolean r0 = r5 instanceof kotlin.C098226d
            if (r0 == 0) goto L72
            monitor-enter(r5)
            r2 = r5
            X.26d r2 = (kotlin.C098226d) r2     // Catch: java.lang.Throwable -> L9b
            java.lang.Object r1 = r2._rootCause     // Catch: java.lang.Throwable -> L9b
            java.lang.Throwable r1 = (java.lang.Throwable) r1     // Catch: java.lang.Throwable -> L9b
            if (r1 == 0) goto L6a
            boolean r0 = r8 instanceof kotlin.AnonymousClass272     // Catch: java.lang.Throwable -> L9b
            if (r0 == 0) goto L92
            int r0 = r2._isCompleting     // Catch: java.lang.Throwable -> L9b
            if (r0 != 0) goto L92
        L6a:
            boolean r0 = r7.A0A(r5, r6, r4)     // Catch: java.lang.Throwable -> L9b
            if (r0 != 0) goto L8d
            monitor-exit(r5)
            goto L12
        L72:
            boolean r0 = r7.A0A(r5, r6, r4)
            goto L27
        L77:
            boolean r0 = r8 instanceof kotlin.AbstractC098426f
            if (r0 == 0) goto L80
            r6 = r8
            X.26f r6 = (kotlin.AbstractC098426f) r6
            if (r6 != 0) goto L10
        L80:
            X.279 r6 = new X.279
            r6.<init>(r8)
            goto L10
        L86:
            java.lang.String r0 = "null cannot be cast to non-null type kotlinx.coroutines.JobNode"
            java.lang.NullPointerException r0 = kotlin.AnonymousClass000.A0K(r0)
            throw r0
        L8d:
            if (r1 != 0) goto L91
            monitor-exit(r5)
            return r6
        L91:
            r3 = r6
        L92:
            monitor-exit(r5)
            if (r10 == 0) goto L98
            r8.invoke(r1)
        L98:
            X.2Ao r3 = (kotlin.C2Ao) r3
            return r3
        L9b:
            r0 = move-exception
            monitor-exit(r5)
            throw r0
        L9e:
            if (r10 == 0) goto Lad
            boolean r0 = r5 instanceof kotlin.C27A
            if (r0 == 0) goto Laa
            X.27A r5 = (kotlin.C27A) r5
            if (r5 == 0) goto Laa
            java.lang.Throwable r1 = r5.A00
        Laa:
            r8.invoke(r1)
        Lad:
            X.27y r3 = kotlin.C101927y.A00
            return r3
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.C098126c.A4F(X.0C8, boolean, boolean):X.2Ao");
    }

    public C098126c(boolean z) {
        this._state = z ? C27T.A00 : C27T.A01;
        this._parentHandle = null;
    }

    private final C28C A06(C28f c28f) {
        C28C a00 = c28f.getA00();
        if (a00 != null) {
            return a00;
        }
        if (c28f instanceof C27S) {
            return new C28C();
        }
        if (!(c28f instanceof AbstractC098426f)) {
            throw AnonymousClass000.A0J(C08530qc.A0m("State should have list: ", c28f));
        }
        A09((AbstractC098426f) c28f);
        return null;
    }

    private final void A08(Throwable th, C28C c28c) {
        C27U c27u;
        C20I c20i = null;
        for (C098326e c098326eA03 = (C098326e) c28c.A02(); !C03900dT.A0C(c098326eA03, c28c); c098326eA03 = c098326eA03.A03()) {
            if (c098326eA03 instanceof C2AD) {
                AbstractC100527d abstractC100527d = (AbstractC100527d) c098326eA03;
                try {
                    abstractC100527d.A04(th);
                } catch (Throwable th2) {
                    if (c20i == null) {
                        c20i = new C20I(AnonymousClass000.A0R(this, " for ", AnonymousClass000.A0d(abstractC100527d, "Exception in completion handler ")), th2);
                    } else {
                        C0F1.A01(c20i, th2);
                    }
                }
            }
        }
        if (c20i != null) {
            if (!(this instanceof C26P)) {
                throw c20i;
            }
            C20E.A00(c20i, ((C26P) this).A00);
        }
        if ((this instanceof C26J) || (this instanceof C099426r) || (c27u = (C27U) this._parentHandle) == null || c27u == C101927y.A00) {
            return;
        }
        c27u.A1i(th);
    }

    @Nullable
    public final Object A0D(@Nullable Object obj) {
        Object objA01;
        C27A c27a;
        do {
            objA01 = A01(A0C(), obj);
            if (objA01 == C27T.A02) {
                String strA0R = AnonymousClass000.A0R(obj, " is already complete or completing, but is being completed with ", AnonymousClass000.A0d(this, "Job "));
                Throwable th = null;
                if ((obj instanceof C27A) && (c27a = (C27A) obj) != null) {
                    th = c27a.A00;
                }
                throw new IllegalStateException(strA0R, th);
            }
        } while (objA01 == C27T.A03);
        return objA01;
    }

    @Override // kotlin.C0DE, kotlin.InterfaceC03320bf
    @Nullable
    public final <E extends C0DE> E A2X(@NotNull InterfaceC03310bd<E> interfaceC03310bd) {
        return (E) C03300bc.A00(this, interfaceC03310bd);
    }

    @Override // kotlin.InterfaceC098026b
    @NotNull
    public final CancellationException A2f() {
        CancellationException cancellationException;
        CancellationException cancellationException2;
        Object objA0C = A0C();
        if (objA0C instanceof C098226d) {
            Throwable th = (Throwable) ((C098226d) objA0C)._rootCause;
            if (th != null) {
                String strA00 = C03900dT.A00(AnonymousClass000.A0P(this), " is cancelling");
                if ((th instanceof CancellationException) && (cancellationException2 = (CancellationException) th) != null) {
                    return cancellationException2;
                }
                if (strA00 == null) {
                    strA00 = A0E();
                }
                return new C26L(strA00, th, this);
            }
        } else if (!(objA0C instanceof C28f)) {
            if (!(objA0C instanceof C27A)) {
                return new C26L(C03900dT.A00(AnonymousClass000.A0P(this), " has completed normally"), null, this);
            }
            Throwable th2 = ((C27A) objA0C).A00;
            return (!(th2 instanceof CancellationException) || (cancellationException = (CancellationException) th2) == null) ? new C26L(A0E(), th2, this) : cancellationException;
        }
        throw AnonymousClass000.A0J(C08530qc.A0m("Job is still new or active: ", this));
    }

    @Override // kotlin.C0DE
    @NotNull
    public final InterfaceC03310bd<?> A37() {
        return InterfaceC098026b.A00;
    }

    @Override // kotlin.InterfaceC098026b
    @Nullable
    public final Object A4Y(@NotNull InterfaceC03290bb<? super C03120b7> interfaceC03290bb) {
        while (true) {
            Object objA0C = A0C();
            if (!(objA0C instanceof C28f)) {
                InterfaceC098026b interfaceC098026bA11 = C08540qd.A11(interfaceC03290bb.getA00());
                if (interfaceC098026bA11 != null && !interfaceC098026bA11.isActive()) {
                    throw interfaceC098026bA11.A2f();
                }
            } else if (A00(objA0C, this) >= 0) {
                C26Q c26q = new C26Q(C03360bk.A01(interfaceC03290bb), 1);
                c26q.A0C();
                c26q.A4E(new C27F(A4F(new C27C(c26q), false, true)));
                Object objA0A = c26q.A0A();
                EnumC03350bj enumC03350bj = EnumC03350bj.COROUTINE_SUSPENDED;
                if (objA0A != enumC03350bj) {
                    objA0A = C03120b7.A00;
                }
                if (objA0A == enumC03350bj) {
                    return objA0A;
                }
            }
        }
        return C03120b7.A00;
    }

    @Override // kotlin.InterfaceC03320bf
    @NotNull
    public final InterfaceC03320bf A4u(@NotNull InterfaceC03310bd<?> interfaceC03310bd) {
        return C03300bc.A01(this, interfaceC03310bd);
    }

    @Override // kotlin.InterfaceC03320bf
    @NotNull
    public final InterfaceC03320bf A6E(@NotNull InterfaceC03320bf interfaceC03320bf) {
        return C03300bc.A02(this, interfaceC03320bf);
    }

    @Override // kotlin.InterfaceC098026b
    public final boolean isActive() {
        Object objA0C = A0C();
        return (objA0C instanceof C28f) && ((C28f) objA0C).getA00();
    }

    @NotNull
    public final String toString() {
        String strA0P;
        StringBuilder sbA0b = AnonymousClass000.A0b();
        if (this instanceof C26C) {
            C26C c26c = (C26C) this;
            StringBuilder sbA0b2 = AnonymousClass000.A0b();
            sbA0b2.append(AnonymousClass000.A0P(c26c));
            sbA0b2.append("(timeMillis=");
            sbA0b2.append(c26c.A00);
            strA0P = C08520qb.A0l(sbA0b2);
        } else {
            strA0P = AnonymousClass000.A0P(this);
        }
        sbA0b.append(strA0P);
        sbA0b.append('{');
        sbA0b.append(A03(A0C()));
        return C003303x.A04(AnonymousClass000.A0X(sbA0b), C08540qd.A0m(this), '@');
    }
}
